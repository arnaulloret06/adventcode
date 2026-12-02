# 🧩 Reptes d’Advent of Code

Petita col·lecció de solucions en **C++** per practicar problemes d’algorismes, comptatge i simulació. Cada repte viu a la seva carpeta i es pot compilar i executar pel seu compte.

> ✨ Codi en construcció: aquí hi trobaràs els reptes resolts fins ara i els experiments en curs.

## 📁 Què hi ha al projecte?

| Carpeta | Fitxers | Idea del repte |
|---|---|---|
| `Day 1 - Map/` | `main.cpp` | Llegeix nombres fins a `0`, en compta les aparicions i calcula un producte a partir dels valors menys freqüents. |
| `Day 2 - Robot/` | `main.cpp`, `main2.cpp` | Simula salts d’un robot que recorre un camp amb una seqüència repetida de colors. `main2.cpp` és una alternativa en desenvolupament. |

## 🛠️ Requisits

- Un compilador C++ (per exemple, `g++`)
- Terminal

Els exemples fan servir **C++11 o posterior**.

## 🚀 Compilar i executar

Des de l’arrel del projecte, compila cada fitxer per separat:

```bash
g++ -std=c++11 -Wall -Wextra "Day 1 - Map/main.cpp" -o day1
./day1
```

```bash
g++ -std=c++11 -Wall -Wextra "Day 2 - Robot/main.cpp" -o day2
./day2
```

Per provar l’alternativa del segon repte:

```bash
g++ -std=c++11 -Wall -Wextra "Day 2 - Robot/main2.cpp" -o day2-alt
./day2-alt
```

## ⌨️ Format de les entrades

### Dia 1 · Map

Introdueix nombres enters separats per espais o salts de línia. El valor `0` marca el final de l’entrada.

```text
4 7 4 2 7 4 0
```

El programa mostra un producte calculat a partir dels tres nombres amb menys aparicions. Calen almenys tres valors diferents per obtenir un resultat vàlid.

### Dia 2 · Robot

Introdueix una cadena amb els colors que ha de visitar el robot. El camp repeteix l’ordre `r o y g b v`.

```text
rgbv
```

El programa mostra el nombre de salts acumulats.

## 🧭 Estat

- **Dia 1:** solució funcional per a entrades amb almenys tres valors diferents.
- **Dia 2:** hi ha una implementació de simulació i una segona versió encara incompleta.

## 📜 Llicència

Encara no s’ha definit cap llicència per al projecte.
