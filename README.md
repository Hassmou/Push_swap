*This project has been created as part of the 42 curriculum by hrhalmi.*

# 🔄 push_swap

![Language](https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c)
![School](https://img.shields.io/badge/42-Curriculum-black?style=for-the-badge)
![Concepts](https://img.shields.io/badge/Algorithms-Sorting%20%26%20Complexity-orange?style=for-the-badge)

## 📖 Description

**push_swap** est un projet d'algorithmie du cursus 42 dont l'objectif est de trier une liste d'entiers passée en argument à l'aide de **deux piles** (`stack a` et `stack b`) et d'un jeu d'instructions très restreint, en générant la séquence d'opérations la plus courte possible.

Ce projet permet d'aborder la notion de **complexité algorithmique** (temporelle et spatiale), l'optimisation du nombre de coups selon la taille des données, ainsi que la manipulation de structures de données (listes chaînées doublement ou simplement chaînées, tableaux circulaires).

### 🎮 Règles et Jeu d'Instructions

Au départ, la pile `a` contient une liste arbitraire d'entiers uniques (positifs ou négatifs) et la pile `b` est vide. L'objectif est de trier tous les entiers dans la pile `a` par ordre croissant (le plus petit nombre au sommet).

```mermaid
flowchart LR
    subgraph Operations ["⚙️ Opérations Autorisées entre les Piles"]
        direction TB
        SA["<b>sa / sb / ss</b><br/>Échange les 2 premiers éléments du sommet"]
        PA["<b>pa / pb</b><br/>Pousse le sommet d'une pile vers l'autre"]
        RA["<b>ra / rb / rr</b><br/>Rotation vers le haut (le 1er devient dernier)"]
        RRA["<b>rra / rrb / rrr</b><br/>Rotation inverse (le dernier devient 1er)"]
    end

    subgraph Stacks ["📊 État Final Attendu"]
        direction LR
        StackA["<b>Stack A</b><br/>[Min ... Max]<br/><i>(Triée en ordre croissant)</i>"]
        StackB["<b>Stack B</b><br/>[Vide]"]
    end

    Operations --> Stacks
```

| Instruction | Action |
| :--- | :--- |
| `sa` / `sb` / `ss` | Échange les deux premiers éléments au sommet de `a`, de `b`, ou des deux simultanément. |
| `pa` / `pb` | Prend le premier élément au sommet de `b` (ou `a`) et le place au sommet de `a` (ou `b`). |
| `ra` / `rb` / `rr` | Décale vers le haut tous les éléments de `a`, `b`, ou des deux (le premier devient le dernier). |
| `rra` / `rrb` / `rrr` | Décale vers le bas tous les éléments de `a`, `b`, ou des deux (le dernier devient le premier). |

---

## ⚙️ Stratégie Algorithmique & Benchmarks

### 1. Choix de l'algorithme
Pour minimiser le nombre d'opérations quelle que soit la taille de l'entrée, le programme adapte sa stratégie :
* **Petits ensembles (2 à 5 nombres) :** Résolution directe par cas optimaux (ex. tri en 2 à 3 coups maximum pour 3 éléments, et isolation des minimums vers `stack b` pour 4 ou 5 éléments).
* **Grands ensembles (100 et 500 nombres) :** Utilisation d'une approche optimisée (type *Turk Algorithm* / calcul de coût de déplacement ou *Radix Sort* / *Chunks* indexés) visant à réduire au maximum les rotations inutiles grâce aux opérations combinées (`rr`, `rrr`).
* **Indexation préalable :** Les valeurs reçues sont normalisées en rangs de `0` à `N - 1` afin de simplifier les comparaisons et les calculs de seuils.

### 2. Objectifs de performance (Benchmarks 42)
* **100 nombres aléatoires :** moins de **700 opérations** (validation maximale).
* **500 nombres aléatoires :** moins de **5500 opérations** (validation maximale).

---

## 🛠️ Instructions

### 1. Compilation
Compilez le programme principal (et le bonus `checker` si implémenté) via le `Makefile` à la racine du dépôt :
```bash
# Compilation de push_swap
make

# Compilation du programme bonus checker (optionnel)
make bonus
```

### 2. Exécution et Vérification
Lancez `push_swap` avec une liste d'entiers en arguments :
```bash
./push_swap 2 1 3 6 5 8
```

Pour tester le nombre d'opérations effectuées et vérifier que la pile est bien triée à l'aide du binaire `checker_OS` (ou de votre propre `checker`) :
```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_OS $ARG
```

* **Gestion des erreurs :** En cas d'argument invalide (non numérique, dépassement des limites d'un `int`, doublon), le programme affiche `Error` suivi d'un retour à la ligne sur la sortie d'erreur standard (`stderr`).

---

## 📚 Resources

### 📖 Documentation & Références
* **Complexité algorithmique :** Notation Grand O ($O(n)$, $O(n \log n)$, $O(n^2)$) et analyse des algorithmes de tri classiques.
* **Structures de données en C :** Listes doublement chaînées circulaires et manipulation de piles (*LIFO*).
* **Articles & Visualiseurs :** *Push_swap — A journey to find most efficient sorting algorithm* (Turk Algorithm) et visualiseurs de piles (`push_swap_visualizer`).

### 🤖 Utilisation de l'IA
* **Compréhension des concepts :** Étude comparative des différents algorithmes adaptés aux contraintes de deux piles (Radix, Chunks, calcul de coût de rotation).
* **Débogage & Tests :** Génération de jeux de tests aléatoires de 100 et 500 valeurs pour mesurer la moyenne d'opérations et vérifier l'absence de fuites mémoire avec `valgrind`.