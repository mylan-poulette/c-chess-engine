# c-chess-engine — Moteur d'échecs & Arène d'IA en C

Moteur d'échecs développé from scratch en **langage C**, accompagné d'une arène automatisée permettant de faire s'affronter différentes intelligences artificielles et de mesurer leur progression (Elo, benchmarks, analyse PGN).

Ce projet est open-source et conçu dans une démarche d'apprentissage autour de l'algorithmique, de l'optimisation bas niveau et de l'architecture logicielle.

---

## Objectifs du projet

- Construire un moteur d'échecs fiable, rapide et conforme aux règles officielles.
- Implémenter progressivement plusieurs IA aux stratégies et algorithmes variés.
- Automatiser des tournois entre versions pour évaluer concrètement chaque optimisation.
- Documenter l'architecture et les benchmarks pour servir de ressource pédagogique en C.

---

## Architecture

```text
.
├── src/        # Code source du moteur (plateau, génération de coups, recherche, UCI)
├── include/    # Headers (.h)
├── tests/      # Tests unitaires et validation perft
├── arena/      # Matchs automatisés entre IA, export PGN et calcul Elo
└── Makefile    # Compilation
```

---

## Roadmap

### Phase 1 — Moteur d'échecs (Core)
- [ ] Représentation du plateau (Bitboards)
- [ ] Génération des coups légaux (roque, prise en passant, promotion)
- [ ] Validation complète via tests `perft`
- [ ] Support du protocole standard **UCI**

### Phase 2 — Intelligences Artificielles
- [ ] IA v1 : Coups aléatoires (baseline)
- [ ] IA v2 : Algorithme Minimax + fonction d'évaluation matérielle
- [ ] IA v3 : Élagage Alpha-Bêta + tri des coups (Move Ordering)
- [ ] IA v4 : Tables de transposition (Zobrist Hashing) & recherche de quiescence

### Phase 3 — Arène de tournois & Benchmarks
- [ ] Système de matchs automatisés entre IA
- [ ] Calcul du classement Elo relatif entre versions
- [ ] Export des parties au format `.pgn`
- [ ] Suivi des performances (nœuds par seconde / NPS)

---

## Compilation & Utilisation

### Prérequis
- `gcc` ou `clang`
- `make`

### Compiler et lancer le projet
```bash
git clone https://github.com/mylan-poulette/c-chess-engine.git
cd c-chess-engine
make
make run
```

### Lancer les tests
```bash
make test
```

---

## Licence

Ce projet est distribué sous licence **MIT** — voir le fichier [LICENSE](LICENSE) pour plus de détails.
