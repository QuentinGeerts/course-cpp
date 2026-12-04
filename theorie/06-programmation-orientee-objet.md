# Programmation orientée objet

> Démos : [`exemple06-01`](../exemples/06-programmation-orientee-objet/exemple06-01-classes-et-objets/main.cpp) à [`exemple06-10`](../exemples/06-programmation-orientee-objet/exemple06-10-classes-abstraites/main.cpp), dans [`exemples/06-programmation-orientee-objet/`](../exemples/06-programmation-orientee-objet)

La programmation orientée objet regroupe des **données** et les **actions** qui les manipulent dans une même entité : la classe. On protège ensuite ces données (encapsulation), on réutilise des classes existantes (héritage, composition) et on traite des objets différents de la même façon (polymorphisme).

## Classes et objets

**Définition** — Une **classe** est un modèle qui décrit des données (attributs) et des actions (méthodes). Un **objet** est un exemplaire concret de cette classe, avec ses propres valeurs.

**Syntaxe**

```cpp
class Nom {
public:
  type attribut;
  type methode() { … }
};
Nom objet;
objet.attribut = valeur;
objet.methode();
```

```cpp
class Chien {
public:
  std::string nom;
  void aboyer() {
    std::cout << nom << " : Wouf !\n";
  }
};

Chien rex;
rex.nom = "Rex";
rex.aboyer(); // Rex : Wouf !
```

**À retenir**

- La déclaration d'une classe se termine par `};`.
- Une méthode accède directement aux attributs de l'objet sur lequel elle est appelée (`nom` dans `aboyer`).
- Par convention, un nom de classe commence par une majuscule (`Chien`), un objet par une minuscule (`rex`).

📚 [Microsoft Learn – Classes et structs (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/classes-and-structs-cpp)

## Constructeurs

**Définition** — Un constructeur est une méthode spéciale, qui porte le nom de la classe et n'a pas de type de retour. Il est appelé automatiquement à la création de l'objet pour l'initialiser. La **liste d'initialisation** (`: nom(n), age(a)`) donne leur valeur aux attributs.

**Syntaxe**

```cpp
Nom(type p1, type p2) : attribut1(p1), attribut2(p2) {}
Nom objet(v1, v2);
```

```cpp
class Chien {
public:
  std::string nom;
  int age = 0;
  Chien(const std::string& n, int a) : nom(n), age(a) {}
};

Chien rex("Rex", 3);
std::cout << rex.nom << " a " << rex.age << " ans\n"; // Rex a 3 ans
```

**À retenir**

- Dès qu'on écrit un constructeur avec paramètres, le constructeur sans paramètre n'existe plus : `Chien rex;` ne compile plus.
- La liste d'initialisation initialise les attributs directement, au lieu de les créer puis de les modifier dans le corps.

**⚠️ Erreurs fréquentes**

- `'Chien': no appropriate default constructor available` (C2512) — `Chien rex;` alors que seul `Chien(const std::string&, int)` existe → fournir les arguments ou ajouter un constructeur sans paramètre.

📚 [Microsoft Learn – Constructeurs (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/constructors-cpp)

## Destructeur

**Définition** — Le destructeur (`~Nom()`) est appelé automatiquement quand l'objet disparaît, par exemple à la fin du bloc où il a été déclaré. Il sert à libérer ce que l'objet a réservé.

**Syntaxe**

```cpp
~Nom() { … }
```

```cpp
class Lampe {
public:
  Lampe() { std::cout << "Allumée\n"; }
  ~Lampe() { std::cout << "Éteinte\n"; }
};

std::cout << "Début\n";
{
  Lampe l;
} // fin du bloc : ~Lampe() appelé
std::cout << "Fin\n";
// Début, Allumée, Éteinte, Fin
```

**À retenir**

- Un destructeur n'a ni paramètre ni type de retour, et on ne l'appelle jamais soi-même.
- Les objets d'un même bloc sont détruits dans l'ordre **inverse** de leur création.

📚 [Microsoft Learn – Destructeurs (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/destructors-cpp)

## Encapsulation

**Définition** — Encapsuler, c'est rendre les attributs **privés** (`private`) et ne permettre leur modification qu'au travers de méthodes **publiques** (`public`) qui vérifient les valeurs. L'objet reste ainsi toujours dans un état valide.

**Syntaxe**

```cpp
class Nom {
private:
  type attribut;
public:
  void setAttribut(type v) { if (valide) { attribut = v; } }
  type getAttribut() const { return attribut; }
};
```

```cpp
class Compte {
private:
  double solde = 0;
public:
  void deposer(double montant) {
    if (montant > 0) { solde += montant; }
  }
  double getSolde() const { return solde; }
};

Compte c;
c.deposer(100);
std::cout << c.getSolde() << "\n"; // 100
```

**À retenir**

- Dans une `class`, tout est privé par défaut ; dans une `struct`, tout est public.
- `const` après une méthode (`getSolde() const`) promet qu'elle ne modifie pas l'objet.
- Le mutateur (setter) est l'endroit où l'on refuse les valeurs invalides (un dépôt négatif, une température hors limites).

**⚠️ Erreurs fréquentes**

- `'Compte::solde': cannot access private member declared in class 'Compte'` (C2248) — accès direct à un attribut privé depuis l'extérieur → passer par une méthode publique (`getSolde()`, `deposer()`).

📚 [Microsoft Learn – Contrôle d'accès aux membres (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/member-access-control-cpp)

## Classe en .h et .cpp

**Définition** — Comme pour les fonctions, on sépare la **déclaration** de la classe (dans `compte.h`) de la **définition** de ses méthodes (dans `compte.cpp`). Hors de la classe, le nom d'une méthode est préfixé par le nom de sa classe et `::`.

**Syntaxe**

```cpp
// compte.h
#pragma once
class Compte {
  int solde = 0;
public:
  void deposer(int montant);
  int getSolde() const { return solde; }
};

// compte.cpp
#include "compte.h"
void Compte::deposer(int montant) {
  if (montant > 0) { solde += montant; }
}
```

**À retenir**

- Sans `Compte::`, le compilateur croit définir une fonction libre `deposer`, qui n'a pas accès à `solde`.
- Les méthodes très courtes (`getSolde`) peuvent rester écrites dans le `.h`.
- `compte.cpp` doit être compilé avec `main.cpp` : `cl /std:c++20 /EHsc main.cpp compte.cpp`.

📚 [Microsoft Learn – Opérateur de résolution d’étendue : ::](https://learn.microsoft.com/fr-fr/cpp/cpp/scope-resolution-operator)

## Héritage

**Définition** — Une classe **fille** hérite d'une classe **mère** : elle reçoit ses attributs et ses méthodes, et peut en ajouter. On l'emploie quand on peut dire « un Chat **est un** Animal ».

**Syntaxe**

```cpp
class Fille : public Mere { … };
```

```cpp
class Animal {
public:
  std::string nom;
  void manger() { std::cout << nom << " mange\n"; }
};
class Chat : public Animal {
public:
  void miauler() { std::cout << nom << " : Miaou\n"; }
};

Chat felix;
felix.nom = "Félix";
felix.manger();  // hérité d'Animal
felix.miauler(); // propre à Chat
```

**À retenir**

- `public` dans `: public Animal` conserve l'accès public des membres hérités.
- L'héritage va dans un seul sens : un `Animal` n'a pas de méthode `miauler`.

**Schéma**

```mermaid
classDiagram
    Animal <|-- Chat
    class Animal {
        +string nom
        +manger()
    }
    class Chat {
        +miauler()
    }
```

📚 [Microsoft Learn – Héritage (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/inheritance-cpp)

## Constructeur de la classe fille et protected

**Définition** — Le constructeur de la classe fille doit appeler celui de la classe mère, dans sa liste d'initialisation. Un membre `protected` est accessible dans la classe et ses classes filles, mais pas depuis l'extérieur.

**Syntaxe**

```cpp
Fille(type p) : Mere(p) {}
```

```cpp
class Animal {
protected:
  std::string nom;
public:
  Animal(const std::string& n) : nom(n) {}
};
class Chat : public Animal {
public:
  Chat(const std::string& n) : Animal(n) {}
  void miauler() { std::cout << nom << " : Miaou\n"; } // accès autorisé
};

Chat felix("Félix");
// felix.nom = "Tom"; // erreur : nom est protégé
```

**À retenir**

- La partie « mère » est construite **avant** la partie « fille ».
- `private` : la classe seule ; `protected` : la classe et ses filles ; `public` : tout le monde.

**⚠️ Erreurs fréquentes**

- `'Animal::nom': cannot access protected member declared in class 'Animal'` (C2248) — `felix.nom = "Tom";` depuis `main` → modifier `nom` par une méthode publique.

📚 [Microsoft Learn – Contrôle d'accès aux membres (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/member-access-control-cpp)

## Composition

**Définition** — Une classe contient un objet d'une autre classe comme attribut et s'en sert pour faire son travail. On l'emploie quand on peut dire « une Voiture **a un** Moteur ».

**Syntaxe**

```cpp
class Conteneur {
  Composant composant;
public:
  void action() { composant.methode(); }
};
```

```cpp
class Moteur {
public:
  void lancer() { std::cout << "Vroum\n"; }
};
class Voiture {
  Moteur moteur; // Voiture A UN Moteur
public:
  void rouler() {
    moteur.lancer();
    std::cout << "En route\n";
  }
};
```

**À retenir**

- « Est un » → héritage ; « a un » → composition. Une voiture n'**est** pas un moteur.
- Le composant est créé et détruit avec l'objet qui le contient.

**Schéma**

```mermaid
classDiagram
    Voiture *-- Moteur
    class Voiture {
        -Moteur moteur
        +rouler()
    }
    class Moteur {
        +lancer()
    }
```

📚 [Microsoft Learn – Classes et structs (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/classes-and-structs-cpp)

## Polymorphisme

**Définition** — Une méthode `virtual` peut être **redéfinie** (`override`) dans une classe fille. Appelée à travers une référence ou un pointeur vers la classe mère, c'est la version de l'objet réel qui s'exécute.

**Syntaxe**

```cpp
class Mere { public: virtual ~Mere() = default; virtual type m() { … } };
class Fille : public Mere { public: type m() override { … } };
```

```cpp
class Animal {
public:
  virtual ~Animal() = default;
  virtual void crier() { std::cout << "...\n"; }
};
class Chat : public Animal {
public:
  void crier() override { std::cout << "Miaou\n"; }
};

void faireCrier(Animal& a) { a.crier(); }

Animal bete;
Chat felix;
faireCrier(bete);  // ...
faireCrier(felix); // Miaou
```

**À retenir**

- Sans `virtual`, `faireCrier(felix)` afficherait « ... » : la version de `Animal` serait choisie.
- `override` demande au compilateur de vérifier qu'une méthode virtuelle de même signature existe bien dans la mère.
- Une classe qui a des méthodes virtuelles doit avoir un **destructeur virtuel** (`virtual ~Animal() = default;`), pour que l'objet soit détruit entièrement.
- Le polymorphisme ne fonctionne qu'à travers une **référence** ou un **pointeur** : un passage par valeur copie seulement la partie `Animal`.

📚 [Microsoft Learn – Fonctions virtuelles](https://learn.microsoft.com/fr-fr/cpp/cpp/virtual-functions)

## Classes abstraites

**Définition** — Une méthode **virtuelle pure** (`= 0`) n'a pas de code : chaque classe fille doit la définir. Une classe qui en contient au moins une est **abstraite** : on ne peut pas créer d'objet de ce type, seulement de ses filles.

**Syntaxe**

```cpp
virtual type methode() = 0;
```

```cpp
class Animal {
public:
  virtual ~Animal() = default;
  virtual void crier() = 0; // pure
};
class Chat : public Animal {
public:
  void crier() override { std::cout << "Miaou\n"; }
};

// Animal a;   // erreur : abstraite
Chat felix;
Animal& ref = felix;
ref.crier(); // Miaou
```

**À retenir**

- Une classe abstraite sert de **contrat** : elle impose les méthodes que toutes ses filles doivent fournir.
- Une fille qui ne redéfinit pas toutes les méthodes pures reste elle aussi abstraite.
- On peut toujours déclarer une référence ou un pointeur vers une classe abstraite.

**⚠️ Erreurs fréquentes**

- `'Animal': cannot instantiate abstract class` (C2259) — `Animal a;` alors que `crier()` est virtuelle pure → créer un objet d'une classe fille (`Chat`).

📚 [Microsoft Learn – Classes abstraites (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/abstract-classes-cpp)

## 🧠 Teste-toi

1. Quelle différence entre la classe `Chien` et l'objet `rex` ?

   <details><summary>Réponse</summary>

   `Chien` est le modèle (quels attributs, quelles méthodes) ; `rex` est un exemplaire concret qui a ses propres valeurs (`nom` vaut « Rex »).

   </details>

2. Après avoir ajouté le constructeur `Chien(const std::string&, int)`, pourquoi `Chien rex;` ne compile-t-il plus ?

   <details><summary>Réponse</summary>

   Le constructeur sans paramètre n'est plus fourni automatiquement dès qu'un autre constructeur existe (erreur C2512).

   </details>

3. Qu'affiche `exemple06-03`, dans l'ordre ?

   <details><summary>Réponse</summary>

   « Début », « Allumée », « Éteinte », « Fin » : la lampe est détruite à la fin du bloc intérieur, avant « Fin ».

   </details>

4. Dans `exemple06-04`, que vaut le solde après `c.deposer(-50)` sur un compte à 100 ?

   <details><summary>Réponse</summary>

   Toujours 100 : `deposer` refuse les montants négatifs, et `solde` étant privé, personne ne peut le modifier autrement.

   </details>

5. Pourquoi écrire `void Compte::deposer(int montant)` et pas `void deposer(int montant)` dans `compte.cpp` ?

   <details><summary>Réponse</summary>

   `Compte::` indique que c'est la méthode de la classe ; sans lui, c'est une nouvelle fonction libre, sans accès à `solde`.

   </details>

6. Une `Voiture` a un `Moteur`, un `Chat` est un `Animal`. Lequel relève de l'héritage ?

   <details><summary>Réponse</summary>

   Le `Chat` (« est un ») ; la `Voiture` relève de la composition (« a un »).

   </details>

7. Dans `exemple06-09`, qu'afficherait `faireCrier(felix)` si `crier` n'était pas `virtual` ?

   <details><summary>Réponse</summary>

   « ... » : sans `virtual`, c'est le type de la référence (`Animal&`) qui décide de la méthode appelée, pas l'objet réel.

   </details>

8. Pourquoi `Animal a;` est-il refusé dans `exemple06-10`, alors que `Animal& ref = felix;` est accepté ?

   <details><summary>Réponse</summary>

   `Animal` est abstraite (`crier() = 0`) : on ne peut pas en créer d'objet. Une référence, elle, désigne un objet existant d'une classe fille.

   </details>
