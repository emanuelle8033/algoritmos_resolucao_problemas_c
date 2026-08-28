# C Data Structures & Memory Optimization

Repositório focado na implementação performática de estruturas de dados fundamentais em C, direcionado para entrevistas técnicas de baixo nível e sistemas embarcados.

## 🚀 Estruturas Implementadas

* **Pilha (Stack):** Operações $O(1)$ de `push` e `pop` via alocação dinâmica.
* **Fila (Queue):** Operações $O(1)$ usando ponteiros `head` e `tail`.
* **Lista Encadeada Avançada:**
  * Remoção $O(1)$ sem checagem de *head* usando **Ponteiro Duplo** (`Node **`).
  * Inversão *In-Place* $O(1)$ de espaço.
  * Detecção de Ciclo usando o **Algoritmo de Floyd** (*Tortoise and Hare*).

## 🛠️ Como Compilar e Executar

O projeto utiliza `AddressSanitizer` ativado por padrão no Makefile para garantir **zero memory leaks**.

```bash
# Compilar
make

# Executar
./ds_demo

# Limpar binários
make clean