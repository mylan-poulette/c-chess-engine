# Moteur d’échecs en C

Prototype open source d’un moteur d’échecs développé en C, avec pour objectif d’ajouter progressivement la génération de coups, une interface UCI et une arène de tournois entre IA.

> **Statut : prototype initial.** Le projet compile et son exécutable affiche un message d’initialisation. Les règles d’échecs, les IA, UCI, l’arène et les tests automatisés restent à implémenter.

## Démarrage rapide

### Prérequis

- GCC ou Clang
- GNU Make
- Git

### Compiler et lancer

```bash
git clone https://github.com/mylan-poulette/c-chess-engine.git
cd c-chess-engine
make
make run
```

La commande `make run` affiche actuellement `Chess Engine (C) - Initialisation OK`.

### Tests

```bash
make test
```

La cible de test est en place, mais la suite de tests n’est pas encore implémentée.

## Feuille de route

Les éléments ci-dessous sont des objectifs, pas des fonctionnalités déjà disponibles.

### 1. Moteur

- [ ] Représentation du plateau par bitboards
- [ ] Génération et validation des coups légaux
- [ ] Couverture des règles spéciales : roque, prise en passant et promotion
- [ ] Tests unitaires et validation `perft`
- [ ] Protocole UCI

### 2. Intelligence artificielle

- [ ] Joueur de référence avec coups aléatoires
- [ ] Minimax et fonction d’évaluation
- [ ] Élagage alpha-bêta et ordonnancement des coups
- [ ] Hachage Zobrist, tables de transposition et recherche de quiescence

### 3. Arène et mesures

- [ ] Matchs automatisés entre moteurs
- [ ] Classement Elo relatif
- [ ] Export des parties au format PGN
- [ ] Mesure des performances (nœuds par seconde)

## Structure du dépôt

```text
.
├── src/       # Code source C (point d’entrée actuel : main.c)
├── include/   # En-têtes du projet
├── tests/     # Emplacement prévu pour les tests
├── arena/     # Emplacement prévu pour l’arène de tournois
└── Makefile   # Compilation, exécution et cible de test
```

## Contribuer

Les contributions sont les bienvenues. Pour proposer une amélioration ou signaler un problème, [ouvrez une issue](https://github.com/mylan-poulette/c-chess-engine/issues). Pour une modification de code, créez une branche, vérifiez que `make` fonctionne, puis soumettez une pull request en décrivant le changement.

## Licence

Distribué sous licence MIT. Consultez le fichier [LICENSE](LICENSE).
