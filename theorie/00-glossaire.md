# Glossaire

| Terme | Définition | Fiche |
|---|---|---|
| Bibliothèque statique | Fichier `.lib` de code déjà compilé, copié dans l'exécutable par l'éditeur de liens | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Classe | Modèle qui décrit des attributs (données) et des méthodes (actions) | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Classe abstraite | Classe qui contient au moins une méthode virtuelle pure (`= 0`) et dont on ne peut pas créer d'objet | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Compilateur | Programme qui traduit le code source `.cpp` en code machine (`cl.exe` pour MSVC) | [01-premiers-pas](./01-premiers-pas.md) |
| Composition | Relation « a un » : une classe contient un objet d'une autre classe comme attribut | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Constructeur | Méthode appelée automatiquement à la création d'un objet pour l'initialiser | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Dépassement de capacité | Calcul dont le résultat sort de la plage de valeurs du type (un `unsigned int` maximal + 1 donne 0) | [02-variables-et-types](./02-variables-et-types.md) |
| Destructeur | Méthode `~Nom()` appelée automatiquement quand un objet disparaît | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Division entière | Division entre deux entiers, dont la partie décimale est perdue (`7 / 2` vaut 3) | [02-variables-et-types](./02-variables-et-types.md) |
| Éditeur de liens | Outil qui assemble les fichiers objets et les bibliothèques en un exécutable (*linker*) | [01-premiers-pas](./01-premiers-pas.md) |
| Encapsulation | Rendre les attributs privés et n'y donner accès que par des méthodes publiques qui les contrôlent | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Énumération | Type `enum class` limité à quelques valeurs nommées (`Feu::Rouge`) | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Espace de noms | Nom commun (`namespace`) sous lequel on range des fonctions pour éviter les conflits | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Exception | Signal d'erreur lancé par `throw` et attrapé par un `catch` | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Fichier d'en-tête | Fichier `.h` qui contient les déclarations à partager entre plusieurs `.cpp` | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Fuite de mémoire | Mémoire réservée avec `new` et jamais rendue avec `delete` | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Héritage | Relation « est un » : une classe fille reçoit les attributs et méthodes de sa classe mère | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Itérateur | Objet qui désigne un élément d'un conteneur (`v.begin()`, `v.end()`) | [05-algorithmes-classiques](./05-algorithmes-classiques.md) |
| Lambda | Petite fonction sans nom écrite là où on l'utilise : `[](int x) { return x * x; }` | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Objet | Exemplaire concret d'une classe, avec ses propres valeurs | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Pile | Zone de mémoire des variables locales, libérée automatiquement à la fin de chaque bloc | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Pointeur | Variable qui contient l'adresse d'une autre variable | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Pointeur intelligent | Pointeur (`std::unique_ptr`) qui libère seul la mémoire qu'il possède | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Polymorphisme | Appeler une même méthode `virtual` sur des objets différents, chacun exécutant sa propre version | [06-programmation-orientee-objet](./06-programmation-orientee-objet.md) |
| Portée | Zone du code dans laquelle une variable existe | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Prototype | Déclaration d'une fonction sans son code : `int carre(int x);` | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Référence | Autre nom pour une variable existante (`int& alias = x;`) | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Surcharge | Plusieurs fonctions de même nom qui diffèrent par leurs paramètres | [04-fonctions-et-organisation](./04-fonctions-et-organisation.md) |
| Tas | Zone de mémoire réservée par `new` et libérée par `delete` | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
| Template | Modèle de fonction ou de classe écrit pour un type quelconque `T` | [07-memoire-templates-et-lambdas](./07-memoire-templates-et-lambdas.md) |
