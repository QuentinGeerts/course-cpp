# Variables et types

> Démos : [`exemple02-01`](../exemples/02-variables-et-types/exemple02-01-variables/main.cpp) à [`exemple02-11`](../exemples/02-variables-et-types/exemple02-11-static-cast/main.cpp), dans [`exemples/02-variables-et-types/`](../exemples/02-variables-et-types)

Une variable mémorise une valeur pendant l'exécution. En C++, chaque variable a un **type** fixé à la déclaration : il décide de ce qu'elle peut contenir, de la place qu'elle occupe et des opérations permises.

## Variables et constantes

**Définition** — Une variable est un nom associé à une valeur d'un type donné. Une constante (`const`) est une variable dont la valeur ne peut plus changer. `auto` laisse le compilateur déduire le type à partir de la valeur initiale.

**Syntaxe**

```cpp
type nom = valeur;
const type NOM = valeur;
auto nom = valeur;
```

```cpp
int age = 25;
double taille = 1.75;
char initiale = 'L';
bool majeur = true;
std::string prenom = "Léa";   // #include <string>

auto score = 42;              // int
const double pi = 3.14159;    // constante
```

**À retenir**

- Toujours initialiser une variable : sans valeur de départ, elle contient n'importe quoi.
- `auto` ne veut pas dire « sans type » : le type est fixé une fois pour toutes (`auto score = 42;` donne un `int`).
- `std::string` demande `#include <string>`.

**⚠️ Erreurs fréquentes**

- `'pi': assignment to const-qualified variable of type 'const double'` (C3892) — affectation d'une constante → retirer `const` ou ne pas modifier la valeur.

📚 [Microsoft Learn – Types intégrés (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/fundamental-types-cpp)

## Afficher et lire

**Définition** — `std::cout` (sortie console) affiche des valeurs avec `<<` ; `std::cin` (entrée clavier) lit des valeurs avec `>>` et les range dans des variables.

**Syntaxe**

```cpp
std::cout << valeur1 << valeur2;
std::cin >> variable;
```

```cpp
std::string prenom;
int age = 0;
std::cout << "Prénom ? ";
std::cin >> prenom;
std::cout << "Âge ? ";
std::cin >> age;
std::cout << "Salut " << prenom << ", " << age << " ans !\n";
```

**À retenir**

- Les flèches indiquent le sens des données : `<<` vers la console, `>>` vers la variable.
- `std::cin >> prenom` s'arrête au premier espace : « Jean Luc » ne donne que « Jean ».
- Une instruction peut s'étendre sur plusieurs lignes : seul le `;` la termine.

📚 [Microsoft Learn – iostream, programmation](https://learn.microsoft.com/fr-fr/cpp/standard-library/iostream-programming)

## Opérateurs

**Définition** — Les opérateurs arithmétiques (`+ - * / %`) calculent, les opérateurs de comparaison (`== != < > <= >=`) donnent `true` ou `false`, les opérateurs composés (`+=`, `++`…) modifient une variable.

**Syntaxe**

```cpp
a + b   a - b   a * b   a / b   a % b
a == b  a != b  a < b   a > b   a <= b  a >= b
a += 3;   a++;
```

```cpp
int a = 7, b = 2;
std::cout << a / b << "\n";   // 3 !
std::cout << a % b << "\n";   // 1 (reste)
std::cout << 7.0 / 2 << "\n"; // 3.5
a += 3;                       // a vaut 10
a++;                          // a vaut 11
```

**À retenir**

- Entre deux entiers, `/` est une **division entière** : `7 / 2` vaut `3`, la partie décimale est perdue.
- Il suffit qu'un des deux nombres soit réel pour obtenir une division réelle : `7.0 / 2` vaut `3.5`.
- `%` donne le reste de la division entière : utile pour tester la parité (`n % 2 == 0`).
- `=` affecte, `==` compare.

📚 [Microsoft Learn – Opérateurs de multiplication et opérateur modulo](https://learn.microsoft.com/fr-fr/cpp/cpp/multiplicative-operators-and-the-modulus-operator)

## Le type bool

**Définition** — Un `bool` vaut `true` (vrai) ou `false` (faux). On l'obtient souvent avec une comparaison, et on combine plusieurs conditions avec `&&` (et), `||` (ou) et `!` (non).

**Syntaxe**

```cpp
bool nom = condition;
std::cout << std::boolalpha;  // affiche true / false au lieu de 1 / 0
```

```cpp
int age = 20;
bool majeur = age >= 18;          // true
bool ado = age > 12 && age < 18;  // false
std::cout << majeur << "\n";      // 1
std::cout << std::boolalpha;
std::cout << majeur << "\n";      // true
```

**À retenir**

- Par défaut, `std::cout` affiche `1` pour vrai et `0` pour faux.
- `std::boolalpha` reste actif pour tous les affichages suivants.
- `12 < age < 18` ne fait pas ce qu'on croit : écrire `age > 12 && age < 18`.

📚 [Microsoft Learn – bool (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/bool-cpp)

## Nombres entiers

**Définition** — Les types entiers (`short`, `int`, `long long`) stockent des nombres sans virgule, chacun avec une plage de valeurs limitée. `unsigned` interdit les négatifs et double la plage positive.

**Syntaxe**

```cpp
short s;  int i;  long long g;  unsigned int m;
```

```cpp
short s = 32000;
int i = 2000000000;        // 2 milliards
long long g = 9000000000;  // 9 milliards
unsigned int m = 4294967295;
m = m + 1;                 // m vaut 0 !
```

**À retenir**

- Avec MSVC : `short` jusqu'à 32 767, `int` jusqu'à environ 2,1 milliards, `long long` jusqu'à environ 9,2 × 10¹⁸.
- Dépasser la plage d'un `unsigned` repart de 0 (le compteur « fait le tour ») ; pour un type signé, le résultat est imprévisible.
- La population mondiale (8,1 milliards) ne tient pas dans un `int` : il faut un `long long`.

📚 [Microsoft Learn – Plages de types de données](https://learn.microsoft.com/fr-fr/cpp/cpp/data-type-ranges)

## Nombres à virgule

**Définition** — `double` et `float` stockent des nombres réels. `double` est deux fois plus précis et c'est le choix par défaut ; une valeur `float` s'écrit avec un `f` final.

**Syntaxe**

```cpp
double x = 19.99;
float y = 3.14f;
```

```cpp
double x = 0.1 + 0.2;
std::cout << x << "\n";          // 0.3
std::cout << (x == 0.3) << "\n"; // 0 !
// x vaut en fait 0.30000000000000004
```

**À retenir**

- Les réels sont arrondis en mémoire : `0.1 + 0.2` n'est pas exactement `0.3`.
- Ne jamais comparer deux réels avec `==` ; vérifier plutôt que leur écart est très petit.
- Le séparateur décimal est le point : `1.75`, pas `1,75`.

📚 [Microsoft Learn – Types intégrés (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/fundamental-types-cpp)

## Caractères

**Définition** — Un `char` contient **un seul** caractère, écrit entre apostrophes. En mémoire, c'est un petit nombre (son code) : on peut donc calculer avec.

**Syntaxe**

```cpp
char c = 'A';
int code = c;
```

```cpp
char c = 'A';
int code = c;          // 65
char suivant = c + 1;  // 'B'
std::string mot = "A"; // du texte, pas un char
```

**À retenir**

- `'A'` (apostrophes) est un `char` ; `"A"` (guillemets) est un texte.
- Les lettres se suivent : `'a' + 1` donne `'b'`, et l'écart entre minuscule et majuscule est constant (`'a' - 'A'` vaut 32).
- Un `char` ne peut pas contenir une lettre accentuée encodée en UTF-8, qui occupe plusieurs octets.

📚 [Microsoft Learn – char, wchar_t, char8_t, char16_t, char32_t](https://learn.microsoft.com/fr-fr/cpp/cpp/char-wchar-t-char16-t-char32-t)

## Chaînes de caractères

**Définition** — `std::string` représente un texte de longueur variable. On peut les assembler avec `+`, connaître leur longueur et lire chaque caractère par sa position.

**Syntaxe**

```cpp
std::string s = "texte";
s1 + s2      s.length()      s[i]
```

```cpp
std::string prenom = "Ada";
std::string nom = "Lovelace";
std::string complet = prenom + " " + nom;
std::cout << complet.length() << "\n"; // 12
std::cout << complet[0] << "\n";       // A
```

**À retenir**

- Les positions commencent à **0** : le dernier caractère est en `s.length() - 1`.
- `s[i]` donne un `char` (une lettre), pas un `std::string`.
- `length()` compte des octets : une lettre accentuée en UTF-8 compte pour 2.

📚 [Microsoft Learn – basic_string, classe](https://learn.microsoft.com/fr-fr/cpp/standard-library/basic-string-class)

## Tableaux std::array

**Définition** — Un `std::array` regroupe un nombre **fixe** de valeurs du même type, numérotées à partir de 0. Sa taille fait partie de son type.

**Syntaxe**

```cpp
std::array<type, taille> nom = {v1, v2, …};  // #include <array>
```

```cpp
std::array<int, 3> a = {12, 15, 9};
a[0] = 14;                     // remplace 12 par 14
std::cout << a[1] << "\n";     // 15
std::cout << a.size() << "\n"; // 3
int t[3] = {1, 2, 3};          // style C
```

**À retenir**

- Un tableau de taille 3 a les indices 0, 1 et 2 : `a[3]` sort du tableau.
- `[]` ne vérifie pas l'indice : une erreur d'indice lit ou écrit n'importe où en mémoire.
- Le tableau style C (`int t[3]`) existe toujours, mais ne connaît pas sa taille : préférer `std::array`.

📚 [Microsoft Learn – array, classe (bibliothèque standard C++)](https://learn.microsoft.com/fr-fr/cpp/standard-library/array-class-stl)

## std::vector

**Définition** — Un `std::vector` est une liste dont la taille **varie** pendant l'exécution : on peut ajouter des éléments à la fin.

**Syntaxe**

```cpp
std::vector<type> nom = {v1, v2, …};  // #include <vector>
nom.push_back(valeur);   nom.size();   nom[i];   nom.at(i);
```

```cpp
std::vector<int> notes = {12, 15, 9};
notes.push_back(18);                 // ajoute 18
std::cout << notes.size() << "\n";   // 4
std::cout << notes[3] << "\n";       // 18
std::cout << notes.at(1) << "\n";    // 15
```

**À retenir**

- `push_back` ajoute à la fin ; `pop_back` retire le dernier élément.
- `at(i)` vérifie l'indice et lance une exception s'il est hors limites ; `[i]` ne vérifie rien.
- Choisir `std::vector` quand le nombre d'éléments n'est pas connu à l'avance, `std::array` sinon.

**⚠️ Erreurs fréquentes**

- `invalid vector subscript` (exception `std::out_of_range`, texte de `e.what()` avec MSVC) — `notes.at(10)` sur un vecteur de 4 éléments → vérifier l'indice avec `size()`.

📚 [Microsoft Learn – vector, classe](https://learn.microsoft.com/fr-fr/cpp/standard-library/vector-class)

## Conversions de type

**Définition** — Convertir, c'est obtenir une valeur d'un autre type. `static_cast<type>(valeur)` convertit entre types numériques ; `std::to_string` et `std::stoi` convertissent entre nombres et textes.

**Syntaxe**

```cpp
static_cast<type>(valeur)
std::to_string(nombre)   std::stoi(texte)
```

```cpp
int total = 47, nb = 10;
std::cout << total / nb << "\n";              // 4 !
double moy = static_cast<double>(total) / nb; // 4.7
int t = static_cast<int>(4.7);                // 4
std::string s = std::to_string(t);            // "4"
int n = std::stoi("123");                     // 123
```

**À retenir**

- Convertir **avant** la division : `static_cast<double>(total / nb)` donne `4.0`, car la division entière a déjà eu lieu.
- Convertir un réel en entier **tronque** : `4.7` devient `4`, pas `5`.
- Un texte ne se convertit pas en nombre par `static_cast` : utiliser `std::stoi` (entier) ou `std::stod` (réel).

**⚠️ Erreurs fréquentes**

- `'initializing': cannot convert from 'std::string' to 'int'` (C2440) — affectation d'un texte à un entier → utiliser `std::stoi`.
- `invalid stoi argument` (exception `std::invalid_argument`, texte de `e.what()` avec MSVC) — `std::stoi("abc")` : le texte ne commence pas par un nombre → valider la saisie.

📚 [Microsoft Learn – static_cast, opérateur](https://learn.microsoft.com/fr-fr/cpp/cpp/static-cast-operator)

## 🧠 Teste-toi

1. Que vaut `7 / 2` ? Et `7 % 2` ? Et `7.0 / 2` ?

   <details><summary>Réponse</summary>

   `3` (division entière), `1` (reste) et `3.5` (un des deux nombres est réel).

   </details>

2. Dans `exemple02-05`, pourquoi `m` vaut-il `0` après `m = m + 1` ?

   <details><summary>Réponse</summary>

   `4294967295` est le maximum d'un `unsigned int` : en ajoutant 1, le compteur fait le tour et repart de 0.

   </details>

3. Pourquoi `(0.1 + 0.2 == 0.3)` affiche-t-il `0` ?

   <details><summary>Réponse</summary>

   Les réels sont arrondis en mémoire : la somme vaut `0.30000000000000004`, différente de `0.3`.

   </details>

4. Que contient `suivant` après `char c = 'A'; char suivant = c + 1;` ?

   <details><summary>Réponse</summary>

   `'B'` : un `char` est un code numérique (65 pour `'A'`), et 66 est le code de `'B'`.

   </details>

5. Avec `std::string complet = "Ada Lovelace";`, que donne `complet[0]` ? Et `complet.length()` ?

   <details><summary>Réponse</summary>

   `'A'` (les positions commencent à 0) et `12` (l'espace compte).

   </details>

6. Que vaut `notes.size()` après `std::vector<int> notes = {12, 15, 9}; notes.push_back(18);` ? Quel est l'indice de `18` ?

   <details><summary>Réponse</summary>

   La taille est 4 ; `18` est à l'indice 3.

   </details>

7. Six élèves totalisent 47 points. Pourquoi `static_cast<double>(47 / 6)` ne donne-t-il pas la vraie moyenne ?

   <details><summary>Réponse</summary>

   La division entière `47 / 6` est faite d'abord (résultat `7`) ; la conversion arrive trop tard. Il faut convertir avant : `static_cast<double>(47) / 6`.

   </details>

8. Quelle différence entre `notes[10]` et `notes.at(10)` sur un vecteur de 4 éléments ?

   <details><summary>Réponse</summary>

   `[10]` ne vérifie rien et lit n'importe où en mémoire ; `at(10)` détecte l'erreur et lance une exception `std::out_of_range`.

   </details>
