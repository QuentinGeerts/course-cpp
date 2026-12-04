# Fonctions et organisation du code

> Démos : [`exemple04-01`](../exemples/04-fonctions-et-organisation/exemple04-01-fonctions/main.cpp) à [`exemple04-10`](../exemples/04-fonctions-et-organisation/exemple04-10-structures/main.cpp), dans [`exemples/04-fonctions-et-organisation/`](../exemples/04-fonctions-et-organisation)

Dès qu'un programme grandit, on le découpe : en **fonctions** qui ont chacune une tâche, en **espaces de noms** et en **fichiers**. On regroupe aussi les données qui vont ensemble dans des **énumérations** et des **structures**.

## Fonctions

**Définition** — Une fonction est un bloc de code nommé qui reçoit des **paramètres**, fait un travail et peut **renvoyer** une valeur avec `return`. Une fonction `void` ne renvoie rien.

**Syntaxe**

```cpp
type_retour nom(type parametre1, type parametre2) {
  …
  return valeur;
}
```

```cpp
int carre(int x) {
  return x * x;
}
void saluer(std::string nom) {
  std::cout << "Salut " << nom << "\n";
}

int main() {
  std::cout << carre(4) << "\n"; // 16
  saluer("Léa");
}
```

**À retenir**

- Une fonction doit être déclarée **avant** son premier appel (au-dessus de `main`, ou par un prototype).
- `return` termine immédiatement la fonction.
- Une fonction qui calcule devrait renvoyer son résultat plutôt que l'afficher : on peut ainsi le réutiliser.

**⚠️ Erreurs fréquentes**

- `'carre': identifier not found` (C3861) — fonction appelée avant d'être déclarée → la placer au-dessus de `main` ou ajouter son prototype.

📚 [Microsoft Learn – Fonctions (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/functions-cpp)

## Portée des variables

**Définition** — La portée d'une variable est la zone du code où elle existe. Une variable **locale**, déclarée dans un bloc, disparaît à la fin de ce bloc ; une variable **globale**, déclarée hors de toute fonction, est visible partout.

**Syntaxe**

```cpp
type globale = valeur;     // hors de toute fonction
void f() { type locale; }  // n'existe que dans f
```

```cpp
int total = 0; // globale

void ajouter(int n) {
  int deuxFois = n * 2; // locale
  total += deuxFois;
}
int main() {
  ajouter(3);
  ajouter(5);
  std::cout << total << "\n"; // 16
  // deuxFois n'existe pas ici
}
```

**À retenir**

- Deux fonctions peuvent avoir des variables locales de même nom : ce sont des variables différentes.
- Une variable locale est recréée à chaque appel : elle ne garde pas sa valeur d'un appel à l'autre.
- Éviter les variables globales : n'importe quelle fonction peut les modifier, ce qui rend les erreurs difficiles à trouver.

**⚠️ Erreurs fréquentes**

- `'deuxFois': undeclared identifier` (C2065) — variable utilisée hors du bloc où elle est déclarée → la renvoyer avec `return`, ou la déclarer dans le bloc qui l'utilise.

📚 [Microsoft Learn – Portée (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/scope-visual-cpp)

## Références

**Définition** — Une référence (`type&`) est un **autre nom** pour une variable existante. Tout ce qu'on fait sur la référence agit sur la variable d'origine.

**Syntaxe**

```cpp
type& alias = variable;
void f(type& parametre);
```

```cpp
void doubler(int& n) {
  n = n * 2;
}

int x = 5;
int& alias = x;
alias = 10; // x vaut 10
doubler(x); // x vaut 20
```

**À retenir**

- Une référence doit être initialisée à sa déclaration et désigne toujours la même variable.
- Le `&` placé dans une **déclaration** crée une référence ; ailleurs, `&x` donne l'adresse de `x` (voir les pointeurs).

📚 [Microsoft Learn – Déclarateur de référence Lvalue : &](https://learn.microsoft.com/fr-fr/cpp/cpp/lvalue-reference-declarator-amp)

## Passage par valeur ou par référence

**Définition** — Par défaut, une fonction reçoit une **copie** de l'argument (passage par valeur) : la modifier ne change pas l'original. Avec un paramètre référence, elle travaille sur l'**original**. Une référence `const` évite la copie sans autoriser la modification.

**Syntaxe**

```cpp
void f(type x);          // copie
void f(type& x);         // original, modifiable
void f(const type& x);   // original, lecture seule
```

```cpp
void parValeur(int x) { x = 0; }
void parReference(int& x) { x = 0; }
void afficher(const std::string& s) { std::cout << s << "\n"; }

int n = 5;
parValeur(n);    // n vaut toujours 5
parReference(n); // n vaut 0
```

**À retenir**

- Pour modifier une variable de l'appelant, passer par référence (`int&`).
- Pour un objet volumineux (`std::string`, `std::vector`) qu'on ne modifie pas, passer par `const&` : pas de copie, pas de modification possible.
- Pour un petit type (`int`, `double`, `char`), le passage par valeur suffit.

📚 [Microsoft Learn – Déclarateur de référence Lvalue : &](https://learn.microsoft.com/fr-fr/cpp/cpp/lvalue-reference-declarator-amp)

## Surcharge

**Définition** — Surcharger, c'est écrire plusieurs fonctions de **même nom** avec des paramètres différents. Le compilateur choisit la bonne selon les arguments de l'appel.

**Syntaxe**

```cpp
type nom(type1 a);
type nom(type2 a);
```

```cpp
int maximum(int a, int b) { if (a > b) { return a; } return b; }
double maximum(double a, double b) { if (a > b) { return a; } return b; }

std::cout << maximum(3, 7) << "\n";     // version int : 7
std::cout << maximum(2.5, 1.5) << "\n"; // version double : 2.5
```

**À retenir**

- Les surcharges doivent différer par le **nombre** ou le **type** des paramètres ; un type de retour différent ne suffit pas.
- Un appel mixte comme `maximum(3, 2.5)` est ambigu : le compilateur ne sait pas quelle version choisir.

📚 [Microsoft Learn – Surcharge de fonction](https://learn.microsoft.com/fr-fr/cpp/cpp/function-overloading)

## Exceptions

**Définition** — Une exception signale une situation anormale. `throw` la **lance**, ce qui interrompt la fonction ; un bloc `try` surveille du code et le `catch` correspondant **attrape** l'exception pour la traiter.

**Syntaxe**

```cpp
throw std::invalid_argument("message");   // #include <stdexcept>

try { … }
catch (const std::exception& e) { … e.what() … }
```

```cpp
double diviser(double a, double b) {
  if (b == 0) {
    throw std::invalid_argument("division par zéro");
  }
  return a / b;
}

try {
  std::cout << diviser(1, 0) << "\n";
} catch (const std::exception& e) {
  std::cout << "Erreur : " << e.what() << "\n";
}
```

**À retenir**

- Après un `throw`, rien n'est renvoyé : l'exécution saute directement au `catch`.
- `catch (const std::exception& e)` attrape toutes les exceptions standard ; `e.what()` donne leur message.
- Une exception que personne n'attrape arrête brutalement le programme.

**Schéma**

```mermaid
flowchart TD
    A["try : appel de diviser(1, 0)"] --> B{"b == 0 ?"}
    B -- "oui" --> C["throw std::invalid_argument"]
    C --> D["catch : afficher e.what()"]
    B -- "non" --> E["return a / b"]
    E --> F["affichage du résultat"]
```

📚 [Microsoft Learn – Instructions try, throw et catch (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/try-throw-and-catch-statements-cpp)

## Espaces de noms

**Définition** — Un espace de noms (`namespace`) range des fonctions sous un nom commun pour éviter les conflits : deux fonctions `lire` peuvent coexister dans `audio` et `video`. On y accède avec l'opérateur `::`.

**Syntaxe**

```cpp
namespace nom { … }
nom::fonction();
using namespace nom;
```

```cpp
namespace audio { void lire() { std::cout << "Son\n"; } }
namespace video { void lire() { std::cout << "Image\n"; } }

audio::lire();          // Son
video::lire();          // Image
using namespace audio;
lire();                 // Son
```

**À retenir**

- `std` est l'espace de noms de la bibliothèque standard : c'est pour cela qu'on écrit `std::cout`.
- `using namespace` évite de répéter le préfixe, mais réintroduit les conflits de noms : à éviter dans un fichier `.h`.

📚 [Microsoft Learn – Espaces de noms (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/namespaces-cpp)

## Fichiers d'en-tête et fichiers source

**Définition** — Un fichier d'en-tête (`.h`) contient les **déclarations** (prototypes) ; un fichier source (`.cpp`) contient les **définitions** (le code). Les autres fichiers incluent le `.h` pour pouvoir appeler les fonctions.

**Syntaxe**

```cpp
// outils.h
#pragma once
int carre(int x);

// outils.cpp
#include "outils.h"
int carre(int x) { return x * x; }

// main.cpp
#include "outils.h"
```

**À retenir**

- `#include "…"` (guillemets) pour ses propres fichiers, `#include <…>` (chevrons) pour la bibliothèque standard.
- `#pragma once` empêche qu'un même `.h` soit inclus deux fois dans un fichier.
- **Tous** les `.cpp` doivent être compilés ensemble : `cl /std:c++20 /EHsc main.cpp outils.cpp`.

**⚠️ Erreurs fréquentes**

- `unresolved external symbol "int __cdecl carre(int)" (?carre@@YAHH@Z) referenced in function main` (LNK2019) — `outils.cpp` n'a pas été compilé avec `main.cpp` (fichier absent du projet, ou tâche VS Code qui ne compile que le fichier ouvert) → l'ajouter au projet ou à la ligne de commande.

**Schéma**

```mermaid
flowchart LR
    H["outils.h (déclarations)"] -.->|"inclus dans"| M["main.cpp"]
    H -.->|"inclus dans"| O["outils.cpp"]
    M --> MO["main.obj"]
    O --> OO["outils.obj"]
    MO --> L["Éditeur de liens"]
    OO --> L
    L --> E["main.exe"]
```

📚 [Microsoft Learn – Fichiers d’en-tête (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/header-files-cpp)

## Énumérations

**Définition** — Une énumération (`enum class`) définit un type qui ne peut prendre qu'un petit nombre de valeurs nommées : les couleurs d'un feu, les saisons… Plus lisible et plus sûr qu'un entier.

**Syntaxe**

```cpp
enum class Nom { Valeur1, Valeur2, Valeur3 };
Nom variable = Nom::Valeur1;
```

```cpp
enum class Feu { Rouge, Orange, Vert };

Feu etat = Feu::Orange;
switch (etat) {
  case Feu::Rouge:  std::cout << "Stop\n"; break;
  case Feu::Orange: std::cout << "Ralentis\n"; break;
  case Feu::Vert:   std::cout << "Passe\n";
}
```

**À retenir**

- Les valeurs s'écrivent avec leur préfixe : `Feu::Rouge`, pas `Rouge`.
- Une `enum class` ne se convertit pas toute seule en entier et ne s'affiche pas directement avec `std::cout` : écrire une fonction qui renvoie son nom.
- `switch` se prête bien au traitement de chaque valeur.

📚 [Microsoft Learn – Énumérations (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/enumerations-cpp)

## Structures

**Définition** — Une structure (`struct`) regroupe plusieurs données de types différents qui décrivent une même chose. Chaque donnée est un **membre**, accessible avec le point.

**Syntaxe**

```cpp
struct Nom {
  type membre1 = valeur;
  type membre2;
};
Nom variable = {v1, v2};
variable.membre1
```

```cpp
struct Point {
  double x = 0.0;
  double y = 0.0;
};
struct Eleve {
  std::string nom;
  int age = 0;
  Point position;
};

Eleve e = {"Léa", 16, {2.5, 4.0}};
std::cout << e.nom << " : " << e.position.x << "\n"; // Léa : 2.5
```

**À retenir**

- La déclaration d'une `struct` se termine par `};`.
- Une structure peut en contenir une autre : `e.position.x`.
- Les valeurs entre accolades suivent l'**ordre** des membres.

📚 [Microsoft Learn – struct (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/struct-cpp)

## 🧠 Teste-toi

1. Pourquoi `carre` renvoie-t-elle son résultat au lieu de l'afficher ?

   <details><summary>Réponse</summary>

   Le résultat renvoyé peut être réutilisé (dans un calcul, une condition, un autre affichage) ; un affichage dans la fonction ne sert qu'à afficher.

   </details>

2. Qu'affiche `exemple04-02` ? Pourquoi `deuxFois` n'est-elle pas utilisable dans `main` ?

   <details><summary>Réponse</summary>

   `16` (6 + 10). `deuxFois` est locale à `ajouter` : elle n'existe que pendant l'appel.

   </details>

3. Dans `exemple04-04`, pourquoi `n` vaut-il toujours 5 après `parValeur(n)` ?

   <details><summary>Réponse</summary>

   `parValeur` reçoit une copie de `n` : c'est la copie qui passe à 0, pas l'original.

   </details>

4. Pourquoi `afficher` prend-elle un `const std::string&` plutôt qu'un `std::string` ?

   <details><summary>Réponse</summary>

   Pour éviter de copier le texte à chaque appel, tout en garantissant que la fonction ne le modifie pas.

   </details>

5. Peut-on surcharger `int f(int)` par `double f(int)` ?

   <details><summary>Réponse</summary>

   Non : les paramètres sont identiques, seul le type de retour change, et le compilateur ne pourrait pas choisir.

   </details>

6. Dans `exemple04-06`, la ligne `return a / b;` est-elle exécutée quand `b` vaut 0 ?

   <details><summary>Réponse</summary>

   Non : `throw` interrompt la fonction et l'exécution reprend dans le `catch`, qui affiche « Erreur : division par zéro ».

   </details>

7. Le projet de `exemple04-08` donne l'erreur `LNK2019` sur `carre`. Que manque-t-il ?

   <details><summary>Réponse</summary>

   `outils.cpp` n'est pas compilé avec `main.cpp` : le prototype est connu grâce au `.h`, mais le code de la fonction est introuvable à l'édition des liens.

   </details>

8. Comment afficher la position `y` de l'élève `e` de `exemple04-10` ?

   <details><summary>Réponse</summary>

   `std::cout << e.position.y;` (affiche `4`).

   </details>
