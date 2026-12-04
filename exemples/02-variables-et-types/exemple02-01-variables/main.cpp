#include <iostream>
#include <string>

int main()
{
    int age = 25;
    double taille = 1.75;
    char initiale = 'L';
    bool majeur = true;
    std::string prenom = "Léa";

    auto score = 42;           // int
    const double pi = 3.14159; // constante

    std::cout << prenom << ", " << age << "\n";
}
