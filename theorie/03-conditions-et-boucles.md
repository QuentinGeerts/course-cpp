# Conditions et boucles

> Démos : [`exemple03-01`](../exemples/03-conditions-et-boucles/exemple03-01-conditions/main.cpp) à [`exemple03-10`](../exemples/03-conditions-et-boucles/exemple03-10-avant-apres/main.cpp), dans [`exemples/03-conditions-et-boucles/`](../exemples/03-conditions-et-boucles)

Par défaut, les instructions s'exécutent l'une après l'autre. Les **conditions** choisissent quelles instructions exécuter, les **boucles** en répètent certaines : ensemble, elles traduisent n'importe quel algorithme écrit en pseudo-code.

## if, else if, else

**Définition** — `if` exécute un bloc seulement si sa condition est vraie. `else if` teste une autre condition si la précédente est fausse ; `else` traite tous les cas restants.

**Syntaxe**

```cpp
if (condition1) { … }
else if (condition2) { … }
else { … }
```

```cpp
int note = 14;
if (note >= 16) {
  std::cout << "Très bien\n";
} else if (note >= 10) {
  std::cout << "Admis\n";
} else {
  std::cout << "Recalé\n";
}
```

**À retenir**

- Les conditions sont testées dans l'ordre et **seul le premier** bloc vrai s'exécute : tester d'abord le cas le plus exigeant (`>= 16` avant `>= 10`).
- `if (note = 10)` affecte au lieu de comparer : écrire `==`.
- Toujours mettre les accolades, même pour une seule instruction.

📚 [Microsoft Learn – if-else, instruction (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/if-else-statement-cpp)

## Combiner et inverser une condition

**Définition** — `&&` (et) est vrai si les deux conditions le sont, `||` (ou) si au moins une l'est, `!` (non) inverse une condition. Inverser une condition composée demande d'inverser chaque comparaison **et** d'échanger `&&` et `||`.

**Syntaxe**

```cpp
a && b     a || b     !a
!(a && b)  équivaut à  !a || !b
```

```cpp
int t = 18;
bool dedans = (t >= 5 && t <= 15);
bool dehors = (t < 5 || t > 15);   // !dedans
```

**À retenir**

- Le contraire de `>=` est `<`, pas `<=`.
- « Dedans » utilise `&&`, « dehors » utilise `||` : une valeur ne peut pas être à la fois sous 5 **et** au-dessus de 15.
- `&&` s'arrête dès que la première condition est fausse, `||` dès qu'elle est vraie.

📚 [Microsoft Learn – Opérateur AND logique : &&](https://learn.microsoft.com/fr-fr/cpp/cpp/logical-and-operator-amp-amp)

## switch

**Définition** — `switch` compare une valeur entière ou un caractère à une liste de cas (`case`) et saute directement au bon. `default` traite toutes les autres valeurs.

**Syntaxe**

```cpp
switch (valeur) {
  case constante1: …; break;
  case constante2: …; break;
  default: …;
}
```

```cpp
char op = '+';
switch (op) {
  case '+': std::cout << "Addition\n"; break;
  case '-': std::cout << "Soustraction\n"; break;
  default:  std::cout << "Inconnu\n";
}
```

**À retenir**

- Sans `break`, l'exécution continue dans le `case` suivant.
- `switch` ne fonctionne pas avec un `std::string` ni avec des intervalles (`case >= 10` n'existe pas) : utiliser alors `if`.
- Les valeurs des `case` doivent être des constantes.

📚 [Microsoft Learn – Instruction switch (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/switch-statement-cpp)

## Boucles for et while

**Définition** — `for` répète un bloc un nombre de fois connu, avec un compteur. `while` répète un bloc **tant que** sa condition est vraie, sans savoir à l'avance combien de fois.

**Syntaxe**

```cpp
for (initialisation; condition; mise_a_jour) { … }
while (condition) { … }
```

```cpp
for (int i = 1; i <= 5; i++) {
  std::cout << i << ' ';   // 1 2 3 4 5
}
int n = 20;
while (n > 1) {
  n = n / 2;
  std::cout << n << ' ';   // 10 5 2 1
}
```

**À retenir**

- La condition est testée **avant** chaque tour : si elle est fausse au départ, la boucle ne tourne pas.
- Le corps d'une boucle `while` doit modifier la condition, sinon la boucle ne s'arrête jamais.
- `i <= 5` fait 5 tours en partant de 1 ; `i < 5` n'en fait que 4.

📚 [Microsoft Learn – for statement (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/for-statement-cpp)

## Du pseudo-code au C++

**Définition** — Un pseudo-code décrit un algorithme en français structuré. On le traduit ligne par ligne : chaque mot-clé a son équivalent C++.

**Syntaxe**

```text
Lire(a)              → std::cin >> a;
Écrire(a)            → std::cout << a;
x ← y                → x = y;
a MOD b              → a % b
TANT QUE c FAIRE     → while (c) {
FIN TANT QUE         → }
```

```cpp
// PGCD d'Euclide
int a = 0, b = 0;
std::cin >> a >> b;
while (b != 0) {
  int r = a % b;
  a = b;
  b = r;
}
std::cout << "PGCD : " << a << "\n";
```

**À retenir**

- Les déclarations du pseudo-code (`Variables a, b : Entier`) deviennent des déclarations typées (`int a = 0, b = 0;`).
- `≠` s'écrit `!=` en C++.
- Tester la traduction avec des valeurs calculées à la main (PGCD de 12 et 18 = 6).

📚 [Microsoft Learn – while Statement (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/while-statement-cpp)

## do … while

**Définition** — `do … while` exécute le bloc **une première fois**, puis le répète tant que la condition est vraie. Idéal pour poser une question et la reposer si la réponse ne convient pas.

**Syntaxe**

```cpp
do {
  …
} while (condition);
```

```cpp
int choix = 0;
do {
  std::cout << "Tape 1 à 3 : ";
  std::cin >> choix;
} while (choix < 1 || choix > 3);
```

**À retenir**

- Le corps s'exécute au moins une fois, même si la condition est fausse dès le départ.
- Le `;` après `while (…)` est obligatoire ici.
- La condition décrit ce qui est **refusé** (on recommence tant que la saisie est mauvaise).

📚 [Microsoft Learn – do-while, instruction (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/do-while-statement-cpp)

## Valider une saisie

**Définition** — Si l'utilisateur tape du texte là où un nombre est attendu, `std::cin` passe en **état d'erreur** et refuse toute lecture suivante. Il faut le réparer (`clear`) puis jeter la saisie erronée (`ignore`).

**Syntaxe**

```cpp
while (!(std::cin >> variable)) {
  std::cin.clear();
  std::cin.ignore(1000, '\n');
}
```

```cpp
int age = 0;
std::cout << "Âge ? ";
while (!(std::cin >> age)) {
  std::cin.clear();            // répare
  std::cin.ignore(1000, '\n'); // vide
  std::cout << "Un nombre ! Âge ? ";
}
```

**À retenir**

- `std::cin >> age` vaut faux quand la lecture échoue : on peut le tester directement dans la condition.
- Sans `clear()`, toutes les lectures suivantes échouent ; sans `ignore()`, la même saisie erronée est relue à chaque tour : boucle infinie.
- Vérifier ensuite les bornes (âge entre 0 et 120) dans la même boucle.

**Schéma**

```mermaid
flowchart TD
    A["Demander l'âge"] --> B{"std::cin >> age réussit ?"}
    B -- "non" --> C["std::cin.clear()"]
    C --> D["std::cin.ignore(1000, '\n')"]
    D --> A
    B -- "oui" --> E["Utiliser age"]
```

📚 [Microsoft Learn – basic_istream, classe](https://learn.microsoft.com/fr-fr/cpp/standard-library/basic-istream-class)

## Parcourir une liste : for sur une plage, break, continue

**Définition** — Le `for` sur une plage parcourt chaque élément d'une liste sans indice. `continue` passe directement au tour suivant ; `break` quitte la boucle.

**Syntaxe**

```cpp
for (type element : liste) { … }
continue;   break;
```

```cpp
std::vector<int> v = {4, -1, 7, 0, 9};
for (int x : v) {
  if (x < 0) { continue; } // on saute ce tour
  if (x == 0) { break; }   // on sort de la boucle
  std::cout << x << ' ';   // 4 7
}
```

**À retenir**

- `x` est une **copie** de l'élément : la modifier ne change pas la liste (il faudrait `int& x`).
- `break` dans une boucle imbriquée ne quitte que la boucle la plus proche.
- Quand on a besoin de la position, utiliser un `for` classique avec un indice.

📚 [Microsoft Learn – Basé sur une plage, instruction (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/range-based-for-statement-cpp)

## Boucles imbriquées

**Définition** — Une boucle placée dans une autre : pour chaque tour de la boucle extérieure, la boucle intérieure fait tous ses tours. Parfait pour parcourir une grille ligne par ligne.

**Syntaxe**

```cpp
for (int l = 0; l < nbLignes; l++) {
  for (int c = 0; c < nbColonnes; c++) { … grille[l][c] … }
}
```

```cpp
std::array<std::array<char, 3>, 3> g = {{{'.', '.', 'O'},
                                         {'.', 'X', '.'},
                                         {'.', '.', '.'}}};
for (int l = 0; l < 3; l++) {
  for (int c = 0; c < 3; c++) {
    std::cout << g[l][c] << ' ';
  }
  std::cout << "\n";
}
```

**À retenir**

- Une grille est un tableau de lignes : `g[l]` est une ligne, `g[l][c]` une case.
- Le retour à la ligne se place **après** la boucle intérieure, pas dedans.
- Deux boucles de 3 tours donnent 3 × 3 = 9 passages dans le corps.

📚 [Microsoft Learn – array, classe (bibliothèque standard C++)](https://learn.microsoft.com/fr-fr/cpp/standard-library/array-class-stl)

## Nommer ses variables

**Définition** — Un programme se relit bien plus souvent qu'il ne s'écrit. Des noms qui disent ce que contient la variable rendent le code compréhensible sans commentaire.

**Syntaxe**

```cpp
// Avant
int a = 1, b = 10, x = 0;
// Après
int debut = 1, fin = 10;
int sommePairs = 0;
```

**À retenir**

- Un nom décrit le **contenu** (`sommePairs`) plutôt que le type ou une lettre (`x`).
- Les lettres seules restent acceptées pour les compteurs de boucle (`i`, `j`) et les coordonnées (`l`, `c`).
- L'indentation montre la structure : chaque bloc décale son contenu d'un niveau.

**💡 Astuces** — Dans Visual Studio, `Ctrl + R, Ctrl + R` renomme une variable partout où elle est utilisée ; dans VS Code, c'est `F2`.

## 🧠 Teste-toi

1. Avec `note = 17`, qu'affiche `exemple03-01` ? Et si on inverse l'ordre des tests `>= 10` et `>= 16` ?

   <details><summary>Réponse</summary>

   « Très bien ». Avec l'ordre inversé, `17 >= 10` est vrai en premier : on afficherait « Admis ».

   </details>

2. Écris le contraire de `t >= 5 && t <= 15` sans utiliser `!`.

   <details><summary>Réponse</summary>

   `t < 5 || t > 15` : chaque comparaison est inversée et `&&` devient `||`.

   </details>

3. Dans `exemple03-03`, qu'affiche le programme avec `op = '+'` si on retire tous les `break` ?

   <details><summary>Réponse</summary>

   « Addition », « Soustraction » puis « Inconnu » : sans `break`, l'exécution continue dans les cas suivants.

   </details>

4. Combien de tours fait la boucle `while (n > 1) { n = n / 2; }` avec `n = 20` ?

   <details><summary>Réponse</summary>

   4 tours : `n` passe par 10, 5, 2 puis 1, et la condition devient fausse.

   </details>

5. Pourquoi utiliser `do … while` plutôt que `while` pour un menu ?

   <details><summary>Réponse</summary>

   Le menu doit s'afficher au moins une fois avant de pouvoir tester le choix ; `do … while` exécute son corps avant de tester la condition.

   </details>

6. Que se passe-t-il dans `exemple03-07` si on retire `std::cin.ignore(1000, '\n')` et que l'utilisateur tape `abc` ?

   <details><summary>Réponse</summary>

   Boucle infinie : `abc` reste dans le tampon d'entrée et la lecture échoue à chaque tour.

   </details>

7. Qu'affiche `exemple03-08` avec `v = {4, -1, 7, 0, 9}` ?

   <details><summary>Réponse</summary>

   `4 7` : `-1` est sauté par `continue`, et `break` arrête la boucle sur `0`, donc `9` n'est jamais atteint.

   </details>

8. Que calcule le programme « Avant » de `exemple03-10` ?

   <details><summary>Réponse</summary>

   La somme des nombres pairs de 1 à 10 : 2 + 4 + 6 + 8 + 10 = 30.

   </details>
