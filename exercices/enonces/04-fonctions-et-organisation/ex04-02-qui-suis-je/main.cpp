/*
 * Exercice 4.2 : qui suis-je ?
 *
 * Sans l’exécuter, prédis ce qu’affiche ce programme, puis vérifie en le lançant.
 *
 * Indices :
 *  - Repère chaque x et la zone où il existe.
 *  - Une variable locale cache une globale du même nom.
 *
 * Bonus : supprime int devant x = 2 ; que devient la sortie ?
 */
#include <iostream>

int x = 1;
void f() {
    int x = 2;
    std::cout << x << ' ';
}
int main() {
    f();
    std::cout << x << ' ';
    { int x = 3; std::cout << x << ' '; }
    std::cout << x << "\n";
}