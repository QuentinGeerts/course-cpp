# Premiers pas

> Démos : [`exemple01-01-premier-programme`](../exemples/01-premiers-pas/exemple01-01-premier-programme/main.cpp), [`exemple01-02-lire-un-message-erreur`](../exemples/01-premiers-pas/exemple01-02-lire-un-message-erreur/main.cpp)

Le point de départ du cours : écrire un programme C++ complet, le transformer en exécutable avec le compilateur, puis apprendre à lire ses messages d'erreur, qui accompagneront chaque exercice.

## Structure d'un programme

**Définition** — Un programme C++ est un fichier texte `.cpp`. Son exécution commence toujours par la fonction `main`. Les lignes `#include` ajoutent des outils de la bibliothèque standard, comme `<iostream>` pour afficher du texte.

**Syntaxe**

```cpp
#include <bibliotheque>

int main()
{
    instructions;
    return 0;
}
```

```cpp
// Mon premier programme
#include <iostream>

int main()
{
  std::cout << "Bonjour, C++ !\n";
  return 0;
}
```

**À retenir**

- Chaque instruction se termine par un `;` ; les accolades `{ }` délimitent un bloc.
- `std::cout << "…"` envoie du texte vers la console ; `\n` passe à la ligne.
- `std::` indique que `cout` vient de la bibliothèque standard : sans lui, le compilateur ne le reconnaît pas.
- `return 0;` signale au système que le programme s'est bien terminé.
- `//` commence un commentaire : le compilateur l'ignore jusqu'à la fin de la ligne.

**⚠️ Erreurs fréquentes**

Les messages sont cités en anglais, la langue par défaut de MSVC. Si Visual Studio les affiche en français, cherche avec le code (`C2065`, `LNK2019`…) : il est le même dans toutes les langues.

- `'cout': undeclared identifier` (C2065) — `std::` oublié devant `cout` → écrire `std::cout`.

**Schéma**

```mermaid
flowchart LR
    A["main.cpp (code source)"] --> B["Compilateur cl.exe"]
    B --> C["main.obj (code objet)"]
    C --> D["Éditeur de liens"]
    D --> E["main.exe (exécutable)"]
```

**💡 Astuces** — Dans Visual Studio, `Ctrl + Maj + B` génère l'exécutable et `Ctrl + F5` le lance en gardant la console ouverte.

📚 [Microsoft Learn – Procédure pas à pas : compilation d’un programme C++ natif sur la ligne de commande](https://learn.microsoft.com/fr-fr/cpp/build/walkthrough-compiling-a-native-cpp-program-on-the-command-line)

## Lire un message d'erreur

**Définition** — Quand le code ne respecte pas les règles du langage, le compilateur refuse de créer l'exécutable et affiche un message : le fichier, la ligne, un code d'erreur et une explication.

**Syntaxe**

```text
fichier(ligne): error Cxxxx: explication
```

```text
main.cpp(4): error C2143: syntax error: missing ';' before 'std::cout'
```

**À retenir**

- Corrige toujours le **premier** message d'abord : les suivants en sont souvent la conséquence.
- Un `;` oublié est signalé sur la ligne **suivante**, car c'est là que le compilateur s'aperçoit du problème.
- Recompile après chaque correction.
- Un avertissement (`warning`) n'empêche pas la compilation mais signale souvent un vrai problème : avec `/W4`, MSVC en affiche davantage.

**⚠️ Erreurs fréquentes**

- `syntax error: missing ';' before 'std::cout'` (C2143) — point-virgule oublié en fin de ligne précédente → l'ajouter.

**💡 Astuces** — Double-clique sur une erreur de la **Liste d'erreurs** de Visual Studio pour aller directement à la ligne concernée.

📚 [Microsoft Learn – Erreur du compilateur C2143](https://learn.microsoft.com/fr-fr/cpp/error-messages/compiler-errors-1/compiler-error-c2143)

## 🧠 Teste-toi

1. Par quelle fonction commence l'exécution de tout programme C++ ?

   <details><summary>Réponse</summary>

   Par `main`. Un programme sans `main` compile, mais l'éditeur de liens refuse de créer l'exécutable.

   </details>

2. Que se passe-t-il si on retire `#include <iostream>` du premier programme ?

   <details><summary>Réponse</summary>

   Le compilateur ne connaît plus `std::cout` et signale une erreur : `<iostream>` est l'en-tête qui le déclare.

   </details>

3. Le compilateur signale `missing ';'` à la ligne 5, mais la ligne 5 semble correcte. Où chercher ?

   <details><summary>Réponse</summary>

   À la fin de la ligne 4 : le `;` manquant n'est détecté qu'au début de l'instruction suivante.

   </details>

4. Un programme affiche dix erreurs. Pourquoi commencer par la première ?

   <details><summary>Réponse</summary>

   Une seule faute (un `;` ou une accolade oubliée) peut en provoquer plusieurs autres : en la corrigeant puis en recompilant, beaucoup de messages disparaissent.

   </details>

5. Quelle différence entre `"Bonjour"` et `"Bonjour\n"` à l'affichage ?

   <details><summary>Réponse</summary>

   Avec `\n`, le curseur passe à la ligne suivante : le prochain affichage commence sur une nouvelle ligne.

   </details>
