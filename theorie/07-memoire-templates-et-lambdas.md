# Mémoire, templates et lambdas

> Démos : [`exemple07-01`](../exemples/07-pour-aller-plus-loin/exemple07-01-pointeurs/main.cpp) à [`exemple07-08`](../exemples/07-pour-aller-plus-loin/exemple07-08-bibliotheque-statique), dans [`exemples/07-pour-aller-plus-loin/`](../exemples/07-pour-aller-plus-loin)

Pour aller plus loin : comprendre où vivent les données en mémoire (pointeurs, pile et tas), laisser le C++ moderne libérer la mémoire à notre place (pointeurs intelligents), écrire du code valable pour plusieurs types (templates), passer des petites fonctions en paramètre (lambdas) et réutiliser du code compilé (bibliothèques statiques).

## Pointeurs

**Définition** — Un pointeur est une variable qui contient l'**adresse** d'une autre variable. `&x` donne l'adresse de `x` ; `*p` donne la valeur rangée à l'adresse contenue dans `p`. `nullptr` signifie « ne pointe sur rien ».

**Syntaxe**

```cpp
type* p = &variable;
*p          // valeur pointée
p = nullptr;
```

```cpp
int x = 42;
int* p = &x;             // p contient l'adresse de x
std::cout << p << "\n";  // une adresse, par exemple 0x7ffd10
std::cout << *p << "\n"; // 42
*p = 100;                // modifie x via p
std::cout << x << "\n";  // 100
int* vide = nullptr;
```

**À retenir**

- `*` a deux rôles : dans une déclaration (`int* p`), il crée un pointeur ; dans une expression (`*p`), il lit ou modifie la valeur pointée.
- Un pointeur peut changer de cible (`p = &b;`), contrairement à une référence.
- Déréférencer `nullptr` fait planter le programme : tester `if (p != nullptr)` avant.

📚 [Microsoft Learn – Pointeurs bruts (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/raw-pointers)

## Pile et tas : new et delete

**Définition** — Les variables locales vivent sur la **pile** et disparaissent automatiquement à la fin de leur bloc. `new` réserve de la mémoire sur le **tas**, qui reste réservée jusqu'à ce qu'on la rende avec `delete`.

**Syntaxe**

```cpp
type* p = new type(valeur);
delete p;
p = nullptr;

type* t = new type[n];
delete[] t;
```

```cpp
void exemple() {
  int a = 10;           // pile
  int* p = new int(42); // tas
  std::cout << a + *p << "\n"; // 52
  delete p;    // on rend la mémoire
  p = nullptr; // bonne pratique
} // fin du bloc : 'a' disparaît
```

**À retenir**

- Chaque `new` doit avoir exactement un `delete` ; chaque `new[]` un `delete[]`.
- Oublier `delete` provoque une **fuite de mémoire** : la mémoire reste réservée jusqu'à la fin du programme.
- Après `delete`, le pointeur contient toujours l'ancienne adresse : le remettre à `nullptr` évite de la réutiliser par erreur.

**Schéma**

```mermaid
flowchart LR
    subgraph Pile["Pile (automatique)"]
        A["a = 10"]
        P["p = adresse"]
    end
    subgraph Tas["Tas (new / delete)"]
        V["42"]
    end
    P --> V
```

📚 [Microsoft Learn – Opérateurs new et delete](https://learn.microsoft.com/fr-fr/cpp/cpp/new-and-delete-operators)

## Pointeurs intelligents

**Définition** — `std::unique_ptr` est un pointeur qui **possède** la mémoire qu'il désigne et la libère automatiquement quand il disparaît. On le crée avec `std::make_unique`, sans jamais écrire `new` ni `delete`.

**Syntaxe**

```cpp
auto p = std::make_unique<type>(valeur);   // #include <memory>
*p      p->membre
```

```cpp
void exemple() {
  auto p = std::make_unique<int>(42);
  std::cout << *p << "\n"; // 42
  *p = 50;                 // s'utilise comme un pointeur
  std::cout << *p << "\n"; // 50
} // fin du bloc : mémoire libérée automatiquement, sans delete
```

**À retenir**

- Un `unique_ptr` est **unique** : on ne peut pas le copier, seulement le déplacer (`std::move`).
- En C++ moderne, `std::make_unique` remplace `new` / `delete` dans la plupart des cas.

📚 [Microsoft Learn – Pointeurs intelligents (C++ moderne)](https://learn.microsoft.com/fr-fr/cpp/cpp/smart-pointers-modern-cpp)

## Liste d'objets différents

**Définition** — Un `std::vector` de pointeurs vers la classe mère peut contenir des objets de classes filles différentes. Grâce au polymorphisme, chaque objet exécute sa propre version de la méthode.

**Syntaxe**

```cpp
std::vector<std::unique_ptr<Mere>> liste;
liste.push_back(std::make_unique<Fille>());
for (const auto& e : liste) { e->methode(); }
```

```cpp
std::vector<std::unique_ptr<Animal>> zoo;
zoo.push_back(std::make_unique<Chat>());
zoo.push_back(std::make_unique<Chien>());

for (const auto& a : zoo) {
  a->crier(); // comme (*a).crier() : Miaou, puis Wouf
}
// fin de main : chaque animal est détruit grâce au destructeur virtuel
```

**À retenir**

- `p->m()` est un raccourci pour `(*p).m()`.
- Un `std::vector<Animal>` ne fonctionnerait pas : `Animal` est abstraite, et chaque objet serait de toute façon « coupé » à sa partie `Animal`.
- `const auto&` évite de copier chaque `unique_ptr`, ce qui est de toute façon interdit.

📚 [Microsoft Learn – unique_ptr, classe](https://learn.microsoft.com/fr-fr/cpp/standard-library/unique-ptr-class)

## Templates de fonctions

**Définition** — Un template de fonction est un modèle écrit une seule fois pour un type quelconque `T`. Le compilateur génère la version adaptée à chaque type utilisé lors des appels.

**Syntaxe**

```cpp
template <typename T>
T nom(T a, T b) { … }
```

```cpp
template <typename T>
T maximum(T a, T b) {
  if (a > b) { return a; }
  return b;
}

int i = maximum(3, 7);        // 7
double d = maximum(2.5, 1.5); // 2.5
char c = maximum('a', 'z');   // 'z'
```

**À retenir**

- Un template remplace plusieurs surcharges identiques (`maximum` pour `int`, pour `double`…).
- Le type `T` doit supporter les opérations utilisées dans le corps (ici `>`).
- Les deux arguments doivent avoir le même type, sinon `T` est ambigu.

**⚠️ Erreurs fréquentes**

- `'maximum': no matching overloaded function found` (C2672) — `maximum(3, 2.5)` : `T` ne peut pas être à la fois `int` et `double` → écrire `maximum(3.0, 2.5)` ou `maximum<double>(3, 2.5)`.

📚 [Microsoft Learn – Modèles de fonctions](https://learn.microsoft.com/fr-fr/cpp/cpp/function-templates)

## Templates de classes

**Définition** — Un template de classe décrit une classe dont un ou plusieurs types sont des paramètres. On précise le type entre chevrons à la création de l'objet, comme pour `std::vector<int>`.

**Syntaxe**

```cpp
template <typename T>
class Nom { T attribut; … };
Nom<type> objet(…);
```

```cpp
template <typename T>
class Boite {
  T contenu;
public:
  Boite(T valeur) : contenu(valeur) {}
  T lire() const { return contenu; }
};

Boite<int> b1(42);
Boite<std::string> b2("Bonjour");
std::cout << b1.lire() << "\n"; // 42
std::cout << b2.lire() << "\n"; // Bonjour
```

**À retenir**

- `Boite<int>` et `Boite<std::string>` sont deux types différents, générés à partir du même modèle.
- Le code d'un template se place dans le `.h` : le compilateur a besoin de tout le modèle pour générer chaque version.

📚 [Microsoft Learn – Modèles de classe](https://learn.microsoft.com/fr-fr/cpp/cpp/class-templates)

## Lambdas

**Définition** — Une lambda est une petite fonction **sans nom**, écrite directement là où on en a besoin. On peut la ranger dans une variable ou la passer à un algorithme, par exemple pour choisir l'ordre d'un tri.

**Syntaxe**

```cpp
[](type parametre) { return expression; }
```

```cpp
auto carre = [](int x) { return x * x; };
std::cout << carre(4) << "\n"; // 16

std::vector<int> v = {5, 12, 3, 20};
std::sort(v.begin(), v.end(),
          [](int a, int b) { return a > b; });
// v vaut maintenant {20, 12, 5, 3}
```

**À retenir**

- Pour `std::sort`, la lambda reçoit deux éléments et renvoie `true` si le premier doit être placé **avant** le second.
- Les crochets `[]` permettent de « capturer » des variables extérieures (`[seuil]`) pour les utiliser dans la lambda.
- Les lambdas se combinent avec d'autres algorithmes : `std::count_if(v.begin(), v.end(), [](int x) { return x > 6; })`.

📚 [Microsoft Learn – Lambda expressions in C++](https://learn.microsoft.com/fr-fr/cpp/cpp/lambda-expressions-in-cpp)

## Bibliothèque statique

**Définition** — Une bibliothèque statique (`.lib` sous Windows) rassemble du code déjà compilé, réutilisable par plusieurs programmes. Le programme inclut ses `.h` et l'éditeur de liens copie son code dans l'exécutable.

**Syntaxe**

```powershell
cl /c /std:c++20 /EHsc outils\outils.cpp            # outils.obj
lib outils.obj /OUT:outils.lib                       # outils.lib
cl /std:c++20 /EHsc /I outils app\main.cpp outils.lib
```

```cpp
// app/main.cpp
#include <iostream>
#include "outils.h"   // trouvé grâce à /I outils

int main() {
  std::cout << carre(5) << "\n"; // 25
}
```

**À retenir**

- La bibliothèque fournit deux choses : les **en-têtes** (`.h`) pour le compilateur et le **fichier `.lib`** pour l'éditeur de liens.
- `/I dossier` indique où chercher les `.h` ; dans Visual Studio, c'est **Autres répertoires Include**.
- Oublier le `.lib` donne la même erreur `LNK2019` qu'un `.cpp` oublié.

📚 [Microsoft Learn – Procédure pas à pas : créer et utiliser une bibliothèque statique](https://learn.microsoft.com/fr-fr/cpp/build/walkthrough-creating-and-using-a-static-library-cpp)

## 🧠 Teste-toi

1. Dans `exemple07-01`, pourquoi `x` vaut-il 100 alors qu'on n'a jamais écrit `x = 100` ?

   <details><summary>Réponse</summary>

   `p` contient l'adresse de `x` : `*p = 100` écrit directement à cet endroit de la mémoire, donc dans `x`.

   </details>

2. Quelle différence entre `a` et la valeur `42` dans `exemple07-02` ?

   <details><summary>Réponse</summary>

   `a` est sur la pile et disparaît seule à la fin de la fonction ; `42` est sur le tas et n'est libérée que par `delete p`.

   </details>

3. Que se passe-t-il si on oublie `delete p` dans `exemple07-02` ?

   <details><summary>Réponse</summary>

   Une fuite de mémoire : `p` disparaît à la fin de la fonction, mais l'entier sur le tas reste réservé sans que personne ne puisse le libérer.

   </details>

4. Pourquoi `exemple07-03` n'a-t-il pas besoin de `delete` ?

   <details><summary>Réponse</summary>

   `std::unique_ptr` libère automatiquement la mémoire quand il disparaît, à la fin du bloc.

   </details>

5. Dans `exemple07-04`, pourquoi le destructeur d'`Animal` doit-il être virtuel ?

   <details><summary>Réponse</summary>

   Les objets sont détruits à travers un pointeur vers `Animal` : sans destructeur virtuel, seule la partie `Animal` serait détruite, pas la partie `Chat` ou `Chien`.

   </details>

6. Pourquoi `maximum(3, 2.5)` ne compile-t-il pas avec le template, et comment le corriger ?

   <details><summary>Réponse</summary>

   `3` est un `int` et `2.5` un `double` : le compilateur ne peut pas choisir un seul `T`. On écrit `maximum(3.0, 2.5)` ou `maximum<double>(3, 2.5)`.

   </details>

7. Comment modifier la lambda de `exemple07-07` pour trier dans l'ordre croissant ?

   <details><summary>Réponse</summary>

   Renvoyer `a < b` au lieu de `a > b` (ou ne pas donner de lambda du tout : l'ordre croissant est l'ordre par défaut).

   </details>

8. Dans `exemple07-08`, quel est le rôle de `/I outils` ? Et de `outils.lib` ?

   <details><summary>Réponse</summary>

   `/I outils` permet au compilateur de trouver `outils.h` ; `outils.lib` fournit à l'éditeur de liens le code compilé de `carre`.

   </details>
