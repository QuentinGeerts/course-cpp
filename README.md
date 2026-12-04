<!-- auto:entete -->
# C++ – Préparation de cours

> Démonstrations commentées, énoncés et corrections d'exercices pour la préparation du cours **C++**.

![C++](https://img.shields.io/badge/C%2B%2B-20-00599C?logo=cplusplus&logoColor=white)
<!-- /auto:entete -->

---

<!-- auto:objectifs -->
## 🎯 Objectifs

À la fin de ce module, l'apprenant est capable de :

- Écrire, compiler et exécuter un **premier programme** C++ et lire les **messages d'erreur** du compilateur
- Manipuler les **variables et types** : nombres, `bool`, `char`, `std::string`, `std::array`, `std::vector` et conversions avec `static_cast`
- Contrôler le déroulement d'un programme avec les **conditions** (`if`, `switch`) et les **boucles** (`for`, `while`, `do … while`)
- Découper un programme en **fonctions** (références, surcharge, exceptions, espaces de noms, fichiers `.h` / `.cpp`) et regrouper des données avec `enum class` et `struct`
- Programmer des **algorithmes classiques** (recherche, minimum et maximum, tri par sélection) et utiliser la bibliothèque `<algorithm>`
- Concevoir des **classes** : constructeurs, destructeur, encapsulation, héritage, composition, polymorphisme et classes abstraites
- Gérer la **mémoire** avec les pointeurs, `new` / `delete` et `std::unique_ptr`, et écrire du code générique avec les **templates** et les **lambdas**
<!-- /auto:objectifs -->

<!-- auto:prerequis -->
## 📋 Prérequis

- Aucune connaissance en programmation n'est exigée ; savoir utiliser un explorateur de fichiers et un terminal aide
- [Git](https://git-scm.com/downloads)
- [Visual Studio Community](https://visualstudio.microsoft.com/fr/vs/community/) avec la charge de travail **Développement Desktop en C++** (compilateur MSVC) : les exercices 1.2, 4.8 et 7.8 utilisent ses projets ; voir [Installer la prise en charge de C et C++ dans Visual Studio](https://learn.microsoft.com/fr-fr/cpp/build/vscpp-step-0-installation)
- Optionnel : [Visual Studio Code](https://code.visualstudio.com/) avec les extensions recommandées à l'ouverture du dossier ; voir [Configure VS Code for Microsoft C++](https://code.visualstudio.com/docs/cpp/config-msvc)
- Sous macOS ou Linux : GCC ou Clang récent (C++20) ; voir [Using C++ in VS Code](https://code.visualstudio.com/docs/languages/cpp)
<!-- /auto:prerequis -->

<!-- auto:contenu -->
## 📂 Contenu

```text
course-cpp/
├── exemples/                            → démonstrations commentées (55 démos)
│   ├── 01-premiers-pas/                 → 2 démos
│   ├── 02-variables-et-types/           → 11 démos
│   ├── 03-conditions-et-boucles/        → 10 démos
│   ├── 04-fonctions-et-organisation/    → 10 démos
│   ├── 05-algorithmes-classiques/       → 4 démos
│   ├── 06-programmation-orientee-objet/ → 10 démos
│   └── 07-pour-aller-plus-loin/         → 8 démos
├── exercices/
│   ├── enonces/                         → énoncés (60 exercices, mêmes chapitres + 08-synthese)
│   └── solutions/                       → corrections
└── theorie/                             → fiches de théorie, aide-mémoire et glossaire
```

### Démonstrations

| Dossier | Notions abordées |
|---|---|
| [`01-premiers-pas/exemple01-01-premier-programme`](./exemples/01-premiers-pas/exemple01-01-premier-programme) | Structure d'un programme : `#include <iostream>`, `int main()`, `std::cout`, `\n`, `return 0` |
| [`01-premiers-pas/exemple01-02-lire-un-message-erreur`](./exemples/01-premiers-pas/exemple01-02-lire-un-message-erreur) | Lire un message d'erreur de compilation (`;` manquant) |
| [`02-variables-et-types/exemple02-01-variables`](./exemples/02-variables-et-types/exemple02-01-variables) | Déclarer des variables : `int`, `double`, `char`, `bool`, `std::string`, `auto`, `const` |
| [`02-variables-et-types/exemple02-02-afficher-et-lire`](./exemples/02-variables-et-types/exemple02-02-afficher-et-lire) | Afficher avec `std::cout`, lire avec `std::cin` |
| [`02-variables-et-types/exemple02-03-operateurs`](./exemples/02-variables-et-types/exemple02-03-operateurs) | Opérateurs arithmétiques, division entière, modulo `%`, comparaison, `+=`, `++` |
| [`02-variables-et-types/exemple02-04-type-bool`](./exemples/02-variables-et-types/exemple02-04-type-bool) | Type `bool`, `&&`, affichage avec `std::boolalpha` |
| [`02-variables-et-types/exemple02-05-nombres-entiers`](./exemples/02-variables-et-types/exemple02-05-nombres-entiers) | `short`, `int`, `long long`, `unsigned int` et dépassement de capacité |
| [`02-variables-et-types/exemple02-06-nombres-a-virgule`](./exemples/02-variables-et-types/exemple02-06-nombres-a-virgule) | `double`, `float`, imprécision de `0.1 + 0.2` |
| [`02-variables-et-types/exemple02-07-caracteres`](./exemples/02-variables-et-types/exemple02-07-caracteres) | `char`, code d'un caractère, `'A'` contre `"A"` |
| [`02-variables-et-types/exemple02-08-chaines-de-caracteres`](./exemples/02-variables-et-types/exemple02-08-chaines-de-caracteres) | `std::string` : concaténation, `length()`, accès `[i]` |
| [`02-variables-et-types/exemple02-09-tableaux`](./exemples/02-variables-et-types/exemple02-09-tableaux) | `std::array`, `size()`, tableau style C |
| [`02-variables-et-types/exemple02-10-std-vector`](./exemples/02-variables-et-types/exemple02-10-std-vector) | `std::vector` : `push_back`, `size()`, `[i]`, `at()` |
| [`02-variables-et-types/exemple02-11-static-cast`](./exemples/02-variables-et-types/exemple02-11-static-cast) | `static_cast`, `std::to_string`, `std::stoi` |
| [`03-conditions-et-boucles/exemple03-01-conditions`](./exemples/03-conditions-et-boucles/exemple03-01-conditions) | `if`, `else if`, `else` |
| [`03-conditions-et-boucles/exemple03-02-inverser-une-condition`](./exemples/03-conditions-et-boucles/exemple03-02-inverser-une-condition) | Combiner avec `&&` / `\|\|`, inverser une condition |
| [`03-conditions-et-boucles/exemple03-03-switch`](./exemples/03-conditions-et-boucles/exemple03-03-switch) | `switch`, `case`, `break`, `default` |
| [`03-conditions-et-boucles/exemple03-04-boucles-for-et-while`](./exemples/03-conditions-et-boucles/exemple03-04-boucles-for-et-while) | Boucles `for` et `while` |
| [`03-conditions-et-boucles/exemple03-05-pseudo-code-vers-cpp`](./exemples/03-conditions-et-boucles/exemple03-05-pseudo-code-vers-cpp) | Traduire un pseudo-code en C++ (PGCD d'Euclide) |
| [`03-conditions-et-boucles/exemple03-06-do-while`](./exemples/03-conditions-et-boucles/exemple03-06-do-while) | `do … while` pour redemander une saisie |
| [`03-conditions-et-boucles/exemple03-07-valider-une-saisie`](./exemples/03-conditions-et-boucles/exemple03-07-valider-une-saisie) | Valider une saisie : `std::cin.clear()`, `std::cin.ignore()` |
| [`03-conditions-et-boucles/exemple03-08-parcourir-une-liste`](./exemples/03-conditions-et-boucles/exemple03-08-parcourir-une-liste) | `for` sur une plage, `continue`, `break` |
| [`03-conditions-et-boucles/exemple03-09-grille-3x3`](./exemples/03-conditions-et-boucles/exemple03-09-grille-3x3) | Boucles imbriquées, tableau à deux dimensions |
| [`03-conditions-et-boucles/exemple03-10-avant-apres`](./exemples/03-conditions-et-boucles/exemple03-10-avant-apres) | Lisibilité : noms de variables explicites |
| [`04-fonctions-et-organisation/exemple04-01-fonctions`](./exemples/04-fonctions-et-organisation/exemple04-01-fonctions) | Définir et appeler une fonction, `return`, `void` |
| [`04-fonctions-et-organisation/exemple04-02-portee-des-variables`](./exemples/04-fonctions-et-organisation/exemple04-02-portee-des-variables) | Portée : variable locale et globale |
| [`04-fonctions-et-organisation/exemple04-03-references`](./exemples/04-fonctions-et-organisation/exemple04-03-references) | Références `int&` |
| [`04-fonctions-et-organisation/exemple04-04-copie-ou-original`](./exemples/04-fonctions-et-organisation/exemple04-04-copie-ou-original) | Passage par valeur, par référence, par référence constante |
| [`04-fonctions-et-organisation/exemple04-05-surcharge`](./exemples/04-fonctions-et-organisation/exemple04-05-surcharge) | Surcharge de fonctions |
| [`04-fonctions-et-organisation/exemple04-06-exceptions`](./exemples/04-fonctions-et-organisation/exemple04-06-exceptions) | Exceptions : `throw`, `try`, `catch`, `std::invalid_argument` |
| [`04-fonctions-et-organisation/exemple04-07-espaces-de-noms`](./exemples/04-fonctions-et-organisation/exemple04-07-espaces-de-noms) | `namespace`, opérateur `::`, `using namespace` |
| [`04-fonctions-et-organisation/exemple04-08-en-tete-et-source`](./exemples/04-fonctions-et-organisation/exemple04-08-en-tete-et-source) | Fichier d'en-tête `.h`, fichier source `.cpp`, `#pragma once` |
| [`04-fonctions-et-organisation/exemple04-09-enumerations`](./exemples/04-fonctions-et-organisation/exemple04-09-enumerations) | `enum class` avec `switch` |
| [`04-fonctions-et-organisation/exemple04-10-structures`](./exemples/04-fonctions-et-organisation/exemple04-10-structures) | `struct`, structures imbriquées |
| [`05-algorithmes-classiques/exemple05-01-recherche-lineaire`](./exemples/05-algorithmes-classiques/exemple05-01-recherche-lineaire) | Recherche linéaire, valeur `-1` si absent |
| [`05-algorithmes-classiques/exemple05-02-minimum-et-maximum`](./exemples/05-algorithmes-classiques/exemple05-02-minimum-et-maximum) | Minimum et maximum d'une liste |
| [`05-algorithmes-classiques/exemple05-03-tri-par-selection`](./exemples/05-algorithmes-classiques/exemple05-03-tri-par-selection) | Tri par sélection, `std::swap` |
| [`05-algorithmes-classiques/exemple05-04-bibliotheque-algorithm`](./exemples/05-algorithmes-classiques/exemple05-04-bibliotheque-algorithm) | `std::find`, `std::min_element`, `std::sort`, itérateurs |
| [`06-programmation-orientee-objet/exemple06-01-classes-et-objets`](./exemples/06-programmation-orientee-objet/exemple06-01-classes-et-objets) | `class`, attribut, méthode, objet |
| [`06-programmation-orientee-objet/exemple06-02-constructeurs`](./exemples/06-programmation-orientee-objet/exemple06-02-constructeurs) | Constructeur, liste d'initialisation |
| [`06-programmation-orientee-objet/exemple06-03-destructeur`](./exemples/06-programmation-orientee-objet/exemple06-03-destructeur) | Destructeur `~Lampe()`, fin de bloc |
| [`06-programmation-orientee-objet/exemple06-04-encapsulation`](./exemples/06-programmation-orientee-objet/exemple06-04-encapsulation) | Encapsulation : `private`, `public`, accesseur `const` |
| [`06-programmation-orientee-objet/exemple06-05-classe-en-h-et-cpp`](./exemples/06-programmation-orientee-objet/exemple06-05-classe-en-h-et-cpp) | Classe répartie en `.h` et `.cpp`, `Compte::deposer` |
| [`06-programmation-orientee-objet/exemple06-06-heritage`](./exemples/06-programmation-orientee-objet/exemple06-06-heritage) | Héritage `class Chat : public Animal` |
| [`06-programmation-orientee-objet/exemple06-07-constructeur-classe-fille`](./exemples/06-programmation-orientee-objet/exemple06-07-constructeur-classe-fille) | Constructeur de la classe fille, `protected` |
| [`06-programmation-orientee-objet/exemple06-08-composition`](./exemples/06-programmation-orientee-objet/exemple06-08-composition) | Composition : une `Voiture` a un `Moteur` |
| [`06-programmation-orientee-objet/exemple06-09-polymorphisme`](./exemples/06-programmation-orientee-objet/exemple06-09-polymorphisme) | `virtual`, `override`, destructeur virtuel |
| [`06-programmation-orientee-objet/exemple06-10-classes-abstraites`](./exemples/06-programmation-orientee-objet/exemple06-10-classes-abstraites) | Fonction virtuelle pure `= 0`, classe abstraite |
| [`07-pour-aller-plus-loin/exemple07-01-pointeurs`](./exemples/07-pour-aller-plus-loin/exemple07-01-pointeurs) | Pointeurs : `&`, `*`, `nullptr` |
| [`07-pour-aller-plus-loin/exemple07-02-pile-tas-new-delete`](./exemples/07-pour-aller-plus-loin/exemple07-02-pile-tas-new-delete) | Pile et tas, `new`, `delete` |
| [`07-pour-aller-plus-loin/exemple07-03-pointeurs-intelligents`](./exemples/07-pour-aller-plus-loin/exemple07-03-pointeurs-intelligents) | `std::unique_ptr`, `std::make_unique` |
| [`07-pour-aller-plus-loin/exemple07-04-liste-objets-differents`](./exemples/07-pour-aller-plus-loin/exemple07-04-liste-objets-differents) | `std::vector<std::unique_ptr<Animal>>`, opérateur `->` |
| [`07-pour-aller-plus-loin/exemple07-05-templates-de-fonctions`](./exemples/07-pour-aller-plus-loin/exemple07-05-templates-de-fonctions) | Template de fonction `template <typename T>` |
| [`07-pour-aller-plus-loin/exemple07-06-templates-de-classes`](./exemples/07-pour-aller-plus-loin/exemple07-06-templates-de-classes) | Template de classe `Boite<T>` |
| [`07-pour-aller-plus-loin/exemple07-07-lambdas`](./exemples/07-pour-aller-plus-loin/exemple07-07-lambdas) | Lambdas, tri personnalisé avec `std::sort` |
| [`07-pour-aller-plus-loin/exemple07-08-bibliotheque-statique`](./exemples/07-pour-aller-plus-loin/exemple07-08-bibliotheque-statique) | Bibliothèque statique `.lib` et son utilisation |
<!-- /auto:contenu -->

<!-- auto:theorie -->
## 📖 Théorie

| Fiche | Thème |
|---|---|
| [`theorie/00-aide-memoire.md`](./theorie/00-aide-memoire.md) | Aide-mémoire : toutes les syntaxes sur une page |
| [`theorie/00-glossaire.md`](./theorie/00-glossaire.md) | Glossaire |
| [`theorie/01-premiers-pas.md`](./theorie/01-premiers-pas.md) | Premiers pas |
| [`theorie/02-variables-et-types.md`](./theorie/02-variables-et-types.md) | Variables et types |
| [`theorie/03-conditions-et-boucles.md`](./theorie/03-conditions-et-boucles.md) | Conditions et boucles |
| [`theorie/04-fonctions-et-organisation.md`](./theorie/04-fonctions-et-organisation.md) | Fonctions et organisation du code |
| [`theorie/05-algorithmes-classiques.md`](./theorie/05-algorithmes-classiques.md) | Algorithmes classiques |
| [`theorie/06-programmation-orientee-objet.md`](./theorie/06-programmation-orientee-objet.md) | Programmation orientée objet |
| [`theorie/07-memoire-templates-et-lambdas.md`](./theorie/07-memoire-templates-et-lambdas.md) | Mémoire, templates et lambdas |
<!-- /auto:theorie -->

<!-- auto:exercices -->
## 📝 Exercices

Chaque énoncé est en commentaire en haut de son `main.cpp`, avec la sortie attendue et un bonus.

| Énoncé | Thème |
|---|---|
| [`01-premiers-pas/ex01-01-carte-de-visite`](./exercices/enonces/01-premiers-pas/ex01-01-carte-de-visite) | Afficher plusieurs lignes avec `std::cout` |
| [`01-premiers-pas/ex01-02-generer-et-lancer`](./exercices/enonces/01-premiers-pas/ex01-02-generer-et-lancer) | Créer, générer et lancer un projet console dans Visual Studio |
| [`01-premiers-pas/ex01-03-chasse-aux-erreurs`](./exercices/enonces/01-premiers-pas/ex01-03-chasse-aux-erreurs) | Lire et corriger trois erreurs de compilation |
| [`02-variables-et-types/ex02-01-fiche-identite`](./exercices/enonces/02-variables-et-types/ex02-01-fiche-identite) | Déclarer et afficher des variables de types différents |
| [`02-variables-et-types/ex02-02-calcul-age`](./exercices/enonces/02-variables-et-types/ex02-02-calcul-age) | Lire une saisie avec `std::cin` et calculer |
| [`02-variables-et-types/ex02-03-conversion-temps`](./exercices/enonces/02-variables-et-types/ex02-03-conversion-temps) | Division entière et modulo |
| [`02-variables-et-types/ex02-04-annee-bissextile`](./exercices/enonces/02-variables-et-types/ex02-04-annee-bissextile) | Expression booléenne avec `%`, `&&`, `\|\|` |
| [`02-variables-et-types/ex02-05-population-mondiale`](./exercices/enonces/02-variables-et-types/ex02-05-population-mondiale) | Choisir un type entier assez grand |
| [`02-variables-et-types/ex02-06-moyenne-trois-notes`](./exercices/enonces/02-variables-et-types/ex02-06-moyenne-trois-notes) | Moyenne et division réelle |
| [`02-variables-et-types/ex02-07-majuscule-maison`](./exercices/enonces/02-variables-et-types/ex02-07-majuscule-maison) | Calculer sur le code d'un `char` |
| [`02-variables-et-types/ex02-08-initiales`](./exercices/enonces/02-variables-et-types/ex02-08-initiales) | `std::string` : accès `[i]`, concaténation, `length()` |
| [`02-variables-et-types/ex02-09-temperatures-semaine`](./exercices/enonces/02-variables-et-types/ex02-09-temperatures-semaine) | `std::array` de `double` |
| [`02-variables-et-types/ex02-10-liste-de-courses`](./exercices/enonces/02-variables-et-types/ex02-10-liste-de-courses) | `std::vector<std::string>` : ajouter, retirer, taille |
| [`02-variables-et-types/ex02-11-moyenne-de-classe`](./exercices/enonces/02-variables-et-types/ex02-11-moyenne-de-classe) | Division entière contre `static_cast<double>` |
| [`03-conditions-et-boucles/ex03-01-mention`](./exercices/enonces/03-conditions-et-boucles/ex03-01-mention) | `if`, `else if`, `else` |
| [`03-conditions-et-boucles/ex03-02-videur`](./exercices/enonces/03-conditions-et-boucles/ex03-02-videur) | Écrire la condition inverse |
| [`03-conditions-et-boucles/ex03-03-jour-semaine`](./exercices/enonces/03-conditions-et-boucles/ex03-03-jour-semaine) | `switch` avec `default` |
| [`03-conditions-et-boucles/ex03-04-table-multiplication`](./exercices/enonces/03-conditions-et-boucles/ex03-04-table-multiplication) | Boucle `for` |
| [`03-conditions-et-boucles/ex03-05-robot-aspirateur`](./exercices/enonces/03-conditions-et-boucles/ex03-05-robot-aspirateur) | Boucle `while` |
| [`03-conditions-et-boucles/ex03-06-petit-menu`](./exercices/enonces/03-conditions-et-boucles/ex03-06-petit-menu) | `do … while` |
| [`03-conditions-et-boucles/ex03-07-age-securise`](./exercices/enonces/03-conditions-et-boucles/ex03-07-age-securise) | Valider une saisie numérique et ses bornes |
| [`03-conditions-et-boucles/ex03-08-somme-et-maximum`](./exercices/enonces/03-conditions-et-boucles/ex03-08-somme-et-maximum) | Parcourir un `std::vector` avec un `for` sur une plage |
| [`03-conditions-et-boucles/ex03-09-morpion`](./exercices/enonces/03-conditions-et-boucles/ex03-09-morpion) | Grille 3 × 3 et boucles imbriquées |
| [`03-conditions-et-boucles/ex03-10-renomme-moi`](./exercices/enonces/03-conditions-et-boucles/ex03-10-renomme-moi) | Renommer et réindenter un programme |
| [`04-fonctions-et-organisation/ex04-01-aire-perimetre`](./exercices/enonces/04-fonctions-et-organisation/ex04-01-aire-perimetre) | Écrire des fonctions qui renvoient une valeur |
| [`04-fonctions-et-organisation/ex04-02-qui-suis-je`](./exercices/enonces/04-fonctions-et-organisation/ex04-02-qui-suis-je) | Prédire l'effet de la portée des variables |
| [`04-fonctions-et-organisation/ex04-03-echange`](./exercices/enonces/04-fonctions-et-organisation/ex04-03-echange) | Passage par référence |
| [`04-fonctions-et-organisation/ex04-04-copie-ou-original`](./exercices/enonces/04-fonctions-et-organisation/ex04-04-copie-ou-original) | Passage par valeur contre par référence |
| [`04-fonctions-et-organisation/ex04-05-afficher-surcharge`](./exercices/enonces/04-fonctions-et-organisation/ex04-05-afficher-surcharge) | Surcharge de fonctions |
| [`04-fonctions-et-organisation/ex04-06-racine-carree-sure`](./exercices/enonces/04-fonctions-et-organisation/ex04-06-racine-carree-sure) | Lancer et attraper une exception |
| [`04-fonctions-et-organisation/ex04-07-bonjour-deux-langues`](./exercices/enonces/04-fonctions-et-organisation/ex04-07-bonjour-deux-langues) | Espaces de noms |
| [`04-fonctions-et-organisation/ex04-08-decouper-en-fichiers`](./exercices/enonces/04-fonctions-et-organisation/ex04-08-decouper-en-fichiers) | Découper en `.h` et `.cpp` |
| [`04-fonctions-et-organisation/ex04-09-saisons`](./exercices/enonces/04-fonctions-et-organisation/ex04-09-saisons) | `enum class` et `switch` |
| [`04-fonctions-et-organisation/ex04-10-bibliotheque-livres`](./exercices/enonces/04-fonctions-et-organisation/ex04-10-bibliotheque-livres) | `struct` dans un `std::vector` |
| [`05-algorithmes-classiques/ex05-01-ou-est-charlie`](./exercices/enonces/05-algorithmes-classiques/ex05-01-ou-est-charlie) | Recherche linéaire |
| [`05-algorithmes-classiques/ex05-02-records-meteo`](./exercices/enonces/05-algorithmes-classiques/ex05-02-records-meteo) | Position du minimum et du maximum |
| [`05-algorithmes-classiques/ex05-03-classement-tournoi`](./exercices/enonces/05-algorithmes-classiques/ex05-03-classement-tournoi) | Tri par sélection décroissant |
| [`05-algorithmes-classiques/ex05-04-classement-version-courte`](./exercices/enonces/05-algorithmes-classiques/ex05-04-classement-version-courte) | `std::sort`, `std::greater`, `std::max_element` |
| [`06-programmation-orientee-objet/ex06-01-classe-voiture`](./exercices/enonces/06-programmation-orientee-objet/ex06-01-classe-voiture) | Première classe : attributs et méthodes |
| [`06-programmation-orientee-objet/ex06-02-construire-voitures`](./exercices/enonces/06-programmation-orientee-objet/ex06-02-construire-voitures) | Constructeur |
| [`06-programmation-orientee-objet/ex06-03-traceur-de-vie`](./exercices/enonces/06-programmation-orientee-objet/ex06-03-traceur-de-vie) | Ordre des constructeurs et destructeurs |
| [`06-programmation-orientee-objet/ex06-04-thermostat`](./exercices/enonces/06-programmation-orientee-objet/ex06-04-thermostat) | Encapsulation et mutateur qui valide |
| [`06-programmation-orientee-objet/ex06-05-thermostat-fichiers`](./exercices/enonces/06-programmation-orientee-objet/ex06-05-thermostat-fichiers) | Classe en `.h` et `.cpp` |
| [`06-programmation-orientee-objet/ex06-06-vehicules`](./exercices/enonces/06-programmation-orientee-objet/ex06-06-vehicules) | Héritage |
| [`06-programmation-orientee-objet/ex06-07-employe`](./exercices/enonces/06-programmation-orientee-objet/ex06-07-employe) | Constructeur de classe fille, `protected` |
| [`06-programmation-orientee-objet/ex06-08-ordinateur`](./exercices/enonces/06-programmation-orientee-objet/ex06-08-ordinateur) | Composition |
| [`06-programmation-orientee-objet/ex06-09-formes`](./exercices/enonces/06-programmation-orientee-objet/ex06-09-formes) | Polymorphisme, `virtual`, `override` |
| [`06-programmation-orientee-objet/ex06-10-forme-abstraite`](./exercices/enonces/06-programmation-orientee-objet/ex06-10-forme-abstraite) | Classe abstraite |
| [`07-pour-aller-plus-loin/ex07-01-suivre-adresse`](./exercices/enonces/07-pour-aller-plus-loin/ex07-01-suivre-adresse) | Pointeur réutilisé sur deux variables |
| [`07-pour-aller-plus-loin/ex07-02-tableau-sur-le-tas`](./exercices/enonces/07-pour-aller-plus-loin/ex07-02-tableau-sur-le-tas) | `new[]` et `delete[]` |
| [`07-pour-aller-plus-loin/ex07-03-sans-aucun-delete`](./exercices/enonces/07-pour-aller-plus-loin/ex07-03-sans-aucun-delete) | `std::make_unique` |
| [`07-pour-aller-plus-loin/ex07-04-zoo`](./exercices/enonces/07-pour-aller-plus-loin/ex07-04-zoo) | `std::vector<std::unique_ptr<Animal>>` |
| [`07-pour-aller-plus-loin/ex07-05-minimum-generique`](./exercices/enonces/07-pour-aller-plus-loin/ex07-05-minimum-generique) | Template de fonction |
| [`07-pour-aller-plus-loin/ex07-06-paire-generique`](./exercices/enonces/07-pour-aller-plus-loin/ex07-06-paire-generique) | Template de classe |
| [`07-pour-aller-plus-loin/ex07-07-filtrer-lambda`](./exercices/enonces/07-pour-aller-plus-loin/ex07-07-filtrer-lambda) | Lambda avec `std::count_if` et `std::sort` |
| [`07-pour-aller-plus-loin/ex07-08-premiere-bibliotheque`](./exercices/enonces/07-pour-aller-plus-loin/ex07-08-premiere-bibliotheque) | Créer et utiliser une bibliothèque statique |
| [`08-synthese/s1-calculatrice`](./exercices/enonces/08-synthese/s1-calculatrice) | Synthèse conditions : calculatrice |
| [`08-synthese/s2-nombre-mystere`](./exercices/enonces/08-synthese/s2-nombre-mystere) | Synthèse boucles : nombre mystère |
| [`08-synthese/s3-bulletin-de-notes`](./exercices/enonces/08-synthese/s3-bulletin-de-notes) | Synthèse `std::vector` et fonctions : bulletin de notes |
| [`08-synthese/s4-classe-rectangle`](./exercices/enonces/08-synthese/s4-classe-rectangle) | Synthèse objets : classe `Rectangle` |
<!-- /auto:exercices -->

<!-- auto:corrections -->
## ✅ Corrections

Une correction par énoncé, dans le dossier de même nom sous [`exercices/solutions/`](./exercices/solutions).

| Correction | Exercice |
|---|---|
| [`01-premiers-pas/`](./exercices/solutions/01-premiers-pas) | 1.1 à 1.3 : carte de visite, générer et lancer, chasse aux erreurs |
| [`02-variables-et-types/`](./exercices/solutions/02-variables-et-types) | 2.1 à 2.11 : de la fiche d'identité à la moyenne de classe |
| [`03-conditions-et-boucles/`](./exercices/solutions/03-conditions-et-boucles) | 3.1 à 3.10 : de la mention au programme à renommer |
| [`04-fonctions-et-organisation/`](./exercices/solutions/04-fonctions-et-organisation) | 4.1 à 4.10 : de l'aire et du périmètre à la bibliothèque de livres (4.8 en trois fichiers) |
| [`05-algorithmes-classiques/`](./exercices/solutions/05-algorithmes-classiques) | 5.1 à 5.4 : recherche, records météo, classement du tournoi |
| [`06-programmation-orientee-objet/`](./exercices/solutions/06-programmation-orientee-objet) | 6.1 à 6.10 : de la classe `Voiture` à la forme abstraite (6.5 en trois fichiers) |
| [`07-pour-aller-plus-loin/`](./exercices/solutions/07-pour-aller-plus-loin) | 7.1 à 7.8 : pointeurs, zoo, templates, lambda, bibliothèque `geometrie` |
| [`08-synthese/`](./exercices/solutions/08-synthese) | Synthèse 1 à 4 : calculatrice, nombre mystère, bulletin, classe `Rectangle` |
<!-- /auto:corrections -->

<!-- auto:lancer -->
## ▶️ Lancer le code

```bash
git clone https://github.com/QuentinGeerts/course-cpp.git
cd course-cpp
```

Chaque démo, énoncé et correction est un petit programme autonome (un `main.cpp`). Trois façons de le compiler et de le lancer :

- **Visual Studio** : nouveau projet **Application console**, coller le contenu du `main.cpp` (et ajouter les autres `.h` / `.cpp` du dossier au projet), régler la norme sur ISO C++20, puis `Ctrl + Maj + B` pour générer et `Ctrl + F5` pour lancer (pas à pas dans l'exercice 1.2).
- **VS Code** : ouvrir le dossier depuis la **Developer PowerShell for VS** (`code .`) pour que `cl.exe` soit trouvé, ouvrir le `main.cpp` voulu, puis `Ctrl + Maj + B` (tâche *C/C++: cl.exe build active file*, en C++20 avec `/W4`) : `main.exe` est créé à côté du fichier.
- **Ligne de commande** (Developer PowerShell for VS), dans le dossier de la démo :

  ```powershell
  cl /std:c++20 /EHsc /W4 main.cpp
  .\main.exe
  ```

  Avec GCC (macOS, Linux) : `g++ -std=c++20 -Wall main.cpp -o main` puis `./main`.

Cas particuliers :

- **Plusieurs `.cpp` dans le dossier** (démos 04-08 et 06-05, corrections 4.8, 6.5 et synthèse 4) : la tâche VS Code ne compile que le fichier ouvert, ce qui donne l'erreur `LNK2019`. Compiler tous les fichiers ensemble : `cl /std:c++20 /EHsc main.cpp outils.cpp`.
- **Bibliothèque statique** (démo 07-08), depuis le dossier `exemple07-08-bibliotheque-statique` :

  ```powershell
  cl /c /std:c++20 /EHsc outils\outils.cpp
  lib outils.obj /OUT:outils.lib
  cl /std:c++20 /EHsc /I outils app\main.cpp outils.lib
  .\main.exe
  ```

<!-- /auto:lancer -->

<!-- auto:ressources -->
## 📚 Ressources

- [Microsoft Learn – Informations de référence sur le langage C++](https://learn.microsoft.com/fr-fr/cpp/cpp/cpp-language-reference)
- [Microsoft Learn – Référence de bibliothèque standard C++ (STL)](https://learn.microsoft.com/fr-fr/cpp/standard-library/cpp-standard-library-reference)
- [Microsoft Learn – Procédure pas à pas : compilation d’un programme C++ natif sur la ligne de commande](https://learn.microsoft.com/fr-fr/cpp/build/walkthrough-compiling-a-native-cpp-program-on-the-command-line)
- [Microsoft Learn – Types intégrés (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/fundamental-types-cpp)
- [Microsoft Learn – vector, classe](https://learn.microsoft.com/fr-fr/cpp/standard-library/vector-class)
- [Microsoft Learn – Classes et structs (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/classes-and-structs-cpp)
- [Microsoft Learn – Pointeurs intelligents (C++ moderne)](https://learn.microsoft.com/fr-fr/cpp/cpp/smart-pointers-modern-cpp)
- [Microsoft Learn – Modèles (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/templates-cpp)
- [Microsoft Learn – Lambda expressions in C++](https://learn.microsoft.com/fr-fr/cpp/cpp/lambda-expressions-in-cpp)

Chaque fiche de [`theorie/`](./theorie) donne en plus un lien par notion.
<!-- /auto:ressources -->

<!-- auto:contexte -->
## 🏫 Contexte

| | |
|---|---|
| **Type** | Préparation de cours |
| **Sujet** | C++ |
| **Formateur** | Quentin Geerts |
<!-- /auto:contexte -->
