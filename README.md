*This project has been created as part of the 42 curriculum by hrhalmi*

# Push_swap

## Description
Push_swap consiste à trier les données d'une pile (Stack A), en utilisant une seconde pile (Stack B), un nombre d'opérations limitées et le minimum de mouvements possibles. C'est possible grâce aux algorithmes de tri, j'ai choisi l'Algorithme Turk.

## Instructions
À la racine du projet, lancer la commande suivante :

make

Lancer l'exécutable généré avec une liste d'argument :

./push_swap 6 3 4 2 5 1


## Ressources
**Algorithme Turk** : 
L'algorithme Turk cherche le chemin le moins coûteux en mouvements pour déplacer les éléments vers la Stack B, avant de les replacer triés dans la Stack A.

**Bibliographie** : 
- [Push Swap](https://www.youtube.com/watch?v=hBtxuEtfsD4) : Une courte vidéo qui illustre les mouvements de stack via des animations.
- [Push_swap: Stack Sorting Algorithm Challenge](https://www.youtube.com/watch?v=mIqpsnKmfzw) : Très utile pour cerner les challenges globaux du projet avant de commencer.
- [Insertion and Radix Sorting](https://www.youtube.com/watch?v=rO-JjtgpX2U&list=PLdqJJidIgFEjLfbSaqLlZr70DLgx5IFLF) : une longue vidéo sur le Radix. Je ne l'ai pas regardée en intégralité, mais elle m'a permis de comprendre que je préférais ne pas coder le Radix.
- [Turk algorithm explained in 6 steps](https://pure-forest.medium.com/push-swap-turk-algorithm-explained-in-6-steps-4c6650a458c0) : Un article  qui explique l'algorithme Turk étape par étape.

**Usage de l'IA** :
- *Choix d'algorithme* : Aide pour lister les avantages et inconvénients des différentes algos de tri utilisables.
- *Debugging* : Aide à identifier des erreurs de syntaxe dans le Makefile et des erreurs de logique dans la fonction ft_check_cost (faire la distinction entre une simple addition des coûts et l'optimisation des rotations partagées rr/rrr).
- *Notebook LLM* : aide a la compresention de turk avec des exemples des schema du deroulement du tri.