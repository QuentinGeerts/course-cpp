# Algorithmes classiques

> Démos : [`exemple05-01`](../exemples/05-algorithmes-classiques/exemple05-01-recherche-lineaire/main.cpp) à [`exemple05-04`](../exemples/05-algorithmes-classiques/exemple05-04-bibliotheque-algorithm/main.cpp), dans [`exemples/05-algorithmes-classiques/`](../exemples/05-algorithmes-classiques)

Chercher une valeur, trouver le plus petit ou le plus grand élément, trier : ces algorithmes reviennent dans presque tous les programmes. On les écrit d'abord à la main pour comprendre leur fonctionnement, puis on utilise les versions toutes faites de la bibliothèque `<algorithm>`.

## Recherche linéaire

**Définition** — Parcourir la liste du début à la fin en comparant chaque élément à la valeur cherchée. On renvoie la position du premier élément égal, ou `-1` si la valeur est absente.

**Syntaxe**

```cpp
for (int i = 0; i < taille; i++) {
  if (v[i] == valeur) { return i; }
}
return -1;
```

```cpp
int rechercher(const std::vector<int>& v, int valeur) {
  int taille = static_cast<int>(v.size());
  for (int i = 0; i < taille; i++) {
    if (v[i] == valeur) {
      return i;
    }
  }
  return -1;
}

std::vector<int> notes = {12, 8, 15, 8};
rechercher(notes, 8);  // 1
rechercher(notes, 20); // -1
```

**À retenir**

- Le `return -1` se place **après** la boucle : on ne conclut à l'absence qu'après avoir tout parcouru.
- `-1` convient comme « absent » car aucune position valide n'est négative.
- `v.size()` est non signé : le convertir en `int` évite l'avertissement de comparaison signé / non signé.

📚 [Microsoft Learn – for statement (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/for-statement-cpp)

## Minimum et maximum

**Définition** — On suppose que le premier élément est à la fois le plus petit et le plus grand, puis on parcourt la liste en remplaçant le candidat chaque fois qu'on trouve mieux.

**Syntaxe**

```cpp
int mini = t[0];
for (int x : t) {
  if (x < mini) { mini = x; }
}
```

```cpp
std::vector<int> t = {12, 15, 9, 18, 11};
int mini = t[0];
int maxi = t[0];
for (int x : t) {
  if (x < mini) { mini = x; }
  if (x > maxi) { maxi = x; }
}
std::cout << mini << " / " << maxi << "\n"; // 9 / 18
```

**À retenir**

- Partir du premier élément, pas de `0` : avec des températures toutes négatives, un maximum initialisé à 0 serait faux.
- Pour connaître la **position** (le jour le plus chaud), mémoriser l'indice en plus de la valeur.
- La liste ne doit pas être vide, sinon `t[0]` n'existe pas.

📚 [Microsoft Learn – Basé sur une plage, instruction (C++)](https://learn.microsoft.com/fr-fr/cpp/cpp/range-based-for-statement-cpp)

## Tri par sélection

**Définition** — À chaque tour, on cherche le plus petit élément de la partie non triée et on l'échange avec le premier élément de cette partie. Après le tour `i`, les `i + 1` premiers éléments sont à leur place définitive.

**Syntaxe**

```cpp
for (int i = 0; i < n - 1; i++) {
  int iMin = i;
  for (int j = i + 1; j < n; j++) {
    if (v[j] < v[iMin]) { iMin = j; }
  }
  std::swap(v[i], v[iMin]);   // #include <utility>
}
```

```cpp
std::vector<int> v = {14, 8, 17, 11};
// tour 0 : 8 14 17 11
// tour 1 : 8 11 17 14
// tour 2 : 8 11 14 17
```

**À retenir**

- La boucle extérieure s'arrête à `n - 1` : quand tous les autres sont placés, le dernier l'est forcément.
- On mémorise l'**indice** du minimum (`iMin`), pas sa valeur, pour pouvoir faire l'échange.
- Pour trier du plus grand au plus petit, il suffit de chercher le maximum (`>` au lieu de `<`).

**Schéma**

```mermaid
flowchart TD
    A["i = 0"] --> B{"i < n - 1 ?"}
    B -- "non" --> F["Liste triée"]
    B -- "oui" --> C["Chercher iMin, position du plus petit de v[i] à v[n-1]"]
    C --> D["std::swap(v[i], v[iMin])"]
    D --> E["i++"]
    E --> B
```

📚 [Microsoft Learn – fonctions &lt;utility&gt;](https://learn.microsoft.com/fr-fr/cpp/standard-library/utility-functions)

## La bibliothèque algorithm

**Définition** — `<algorithm>` fournit des algorithmes déjà écrits et testés. Ils travaillent sur une plage décrite par deux **itérateurs** : `v.begin()` (premier élément) et `v.end()` (juste après le dernier).

**Syntaxe**

```cpp
std::find(debut, fin, valeur)      // itérateur sur la valeur, ou fin
std::min_element(debut, fin)       // itérateur sur le minimum
std::sort(debut, fin)              // tri croissant
```

```cpp
std::vector<int> v = {14, 8, 17, 11};
auto it = std::find(v.begin(), v.end(), 17);
std::cout << it - v.begin() << "\n";  // 2 (position)
auto pMin = std::min_element(v.begin(), v.end());
std::cout << *pMin << "\n";           // 8 (valeur)
std::sort(v.begin(), v.end());        // 8 11 14 17
```

**À retenir**

- Un itérateur désigne un élément : `*it` donne sa valeur, `it - v.begin()` sa position.
- Si `std::find` ne trouve rien, il renvoie `v.end()` : le tester avant d'utiliser `*it`.
- `std::max_element` existe aussi ; `std::sort(v.begin(), v.end(), std::greater<int>())` trie en ordre décroissant.

📚 [Microsoft Learn – fonctions &lt;algorithm&gt;](https://learn.microsoft.com/fr-fr/cpp/standard-library/algorithm-functions)

## 🧠 Teste-toi

1. Avec `notes = {12, 8, 15, 8}`, pourquoi `rechercher(notes, 8)` renvoie-t-il 1 et pas 3 ?

   <details><summary>Réponse</summary>

   La fonction s'arrête au premier élément trouvé (`return i`), qui est à la position 1.

   </details>

2. Que se passerait-il si `return -1;` était placé dans la boucle, dans un `else` ?

   <details><summary>Réponse</summary>

   La fonction renverrait `-1` dès le premier élément différent : avec `{12, 8, 15, 8}`, chercher 8 donnerait `-1`.

   </details>

3. Pourquoi initialiser `maxi` avec `t[0]` plutôt qu'avec 0 ?

   <details><summary>Réponse</summary>

   Si toutes les valeurs sont négatives, aucune ne dépasse 0 et le maximum affiché serait 0, une valeur absente de la liste.

   </details>

4. Avec `v = {14, 8, 17, 11}`, quel échange fait le premier tour du tri par sélection ?

   <details><summary>Réponse</summary>

   Le minimum est 8 (indice 1) : il est échangé avec 14 (indice 0), ce qui donne `{8, 14, 17, 11}`.

   </details>

5. Combien de tours fait la boucle extérieure du tri pour 4 éléments ?

   <details><summary>Réponse</summary>

   3 tours (`i` de 0 à 2) : le dernier élément est automatiquement à sa place.

   </details>

6. Dans `exemple05-04`, quelle différence entre `it - v.begin()` et `*pMin` ?

   <details><summary>Réponse</summary>

   `it - v.begin()` donne une **position** (2) ; `*pMin` donne la **valeur** pointée par l'itérateur (8).

   </details>

7. Que renvoie `std::find(v.begin(), v.end(), 99)` si 99 n'est pas dans `v` ?

   <details><summary>Réponse</summary>

   `v.end()`, l'itérateur « juste après le dernier élément » : il ne faut pas le déréférencer.

   </details>
