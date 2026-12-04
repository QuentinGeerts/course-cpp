# Aide-mémoire

> Généré à partir des fiches de théorie : ne pas le modifier à la main, il est réécrit à chaque mise à jour.

## [Premiers pas](./01-premiers-pas.md)

```cpp
#include <iostream>  int main() { …; return 0; }   // structure d'un programme
std::cout << "texte\n";                            // afficher
// fichier(ligne): error Cxxxx: explication         // lire un message d'erreur
```

## [Variables et types](./02-variables-et-types.md)

```cpp
type nom = valeur;  const type NOM = valeur;  auto nom = valeur;   // variables et constantes
std::cout << a << b;  std::cin >> variable;                         // afficher et lire
a + b  a - b  a * b  a / b  a % b  a == b  a != b  a += 3;  a++;    // opérateurs
bool b = condition;  std::cout << std::boolalpha;                   // bool
short  int  long long  unsigned int                                 // nombres entiers
double x = 19.99;  float y = 3.14f;                                 // nombres à virgule
char c = 'A';  int code = c;                                        // caractères
std::string s = "texte";  s1 + s2  s.length()  s[i]                 // chaînes
std::array<type, taille> a = {v1, v2};  a.size()  a[i]              // std::array
std::vector<type> v = {v1, v2};  v.push_back(x);  v.size()  v.at(i) // std::vector
static_cast<type>(valeur)  std::to_string(n)  std::stoi(texte)      // conversions
```

## [Conditions et boucles](./03-conditions-et-boucles.md)

```cpp
if (c1) { … } else if (c2) { … } else { … }                 // if
a && b   a || b   !a        !(a && b) == (!a || !b)          // combiner, inverser
switch (v) { case k: …; break; default: …; }                 // switch
for (int i = 0; i < n; i++) { … }   while (c) { … }          // for, while
x ← y  →  x = y;   a MOD b  →  a % b   ≠  →  !=              // pseudo-code vers C++
do { … } while (c);                                          // do … while
while (!(std::cin >> x)) { std::cin.clear(); std::cin.ignore(1000, '\n'); }  // valider une saisie
for (type e : liste) { … continue; … break; }                // for sur une plage
for (…) { for (…) { g[l][c] } }                              // boucles imbriquées
```

## [Fonctions et organisation du code](./04-fonctions-et-organisation.md)

```cpp
type_retour nom(type p1, type p2) { …; return valeur; }      // fonction
type globale;  void f() { type locale; }                     // portée
type& alias = variable;                                      // référence
void f(type x);  void f(type& x);  void f(const type& x);    // valeur, référence, const&
type nom(type1 a);  type nom(type2 a);                       // surcharge
throw std::invalid_argument("…");  try { … } catch (const std::exception& e) { e.what(); }  // exceptions
namespace nom { … }  nom::f();  using namespace nom;         // espaces de noms
#pragma once  #include "fichier.h"                          // en-tête et source
enum class Nom { A, B };  Nom::A                             // énumération
struct Nom { type membre = valeur; };  objet.membre          // structure
```

## [Algorithmes classiques](./05-algorithmes-classiques.md)

```cpp
for (…) { if (v[i] == x) { return i; } }  return -1;         // recherche linéaire
int mini = t[0];  for (int x : t) { if (x < mini) { mini = x; } }   // minimum, maximum
for (i…) { iMin = i; for (j = i + 1…) { … } std::swap(v[i], v[iMin]); }  // tri par sélection
std::find(b, e, x)  std::min_element(b, e)  std::sort(b, e)  // <algorithm>
```

## [Programmation orientée objet](./06-programmation-orientee-objet.md)

```cpp
class Nom { public: type attribut; void m() { … } };  Nom objet;  objet.m();  // classe, objet
Nom(type p) : attribut(p) {}                                  // constructeur
~Nom() { … }                                                  // destructeur
private: …  public: …  type get() const { … }                 // encapsulation
void Nom::methode() { … }                                     // méthode définie dans le .cpp
class Fille : public Mere { … };                              // héritage
Fille(type p) : Mere(p) {}  protected: …                      // constructeur de la fille, protected
class A { B b; };                                             // composition
virtual type m();  type m() override;  virtual ~Mere() = default;  // polymorphisme
virtual type m() = 0;                                         // classe abstraite
```

## [Mémoire, templates et lambdas](./07-memoire-templates-et-lambdas.md)

```cpp
type* p = &x;  *p  p = nullptr;                               // pointeurs
type* p = new type(v);  delete p;  new type[n];  delete[] t;  // pile et tas
auto p = std::make_unique<type>(v);                           // pointeur intelligent
std::vector<std::unique_ptr<Mere>> v;  v.push_back(std::make_unique<Fille>());  e->m();  // liste d'objets différents
template <typename T> T f(T a, T b) { … }                     // template de fonction
template <typename T> class Nom { T x; };  Nom<int> o;        // template de classe
[](type p) { return …; }                                      // lambda
cl /c f.cpp;  lib f.obj /OUT:f.lib;  cl /I dossier main.cpp f.lib   // bibliothèque statique
```
