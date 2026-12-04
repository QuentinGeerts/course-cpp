/*
 * Exercice 3.10 : renomme-moi
 *
 * Ce programme est juste, mais illisible. Devine ce qu’il calcule, puis renomme chaque variable et réindente-le.
 *
 * Indices :
 *  - Exécute-le d’abord avec 3 et 4.
 *  - Un nom par rôle : facteur, compteur, résultat…
 *
 * Exemple d’exécution :
 *   3 4
 *   12
 *
 * Bonus : ajoute un commentaire d’une ligne qui résume le programme.
 */
#include <iostream>

int main() {
    int a,b;std::cin>>a>>b;
    int c=0;
    while(a>0){c=c+b;a--;}
    std::cout<<c;
}