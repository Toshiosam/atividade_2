# Projeto de Estrutura de Dados: TAD Sequência e TAD Conjunto

Este repositório contém a implementação de dois Tipos Abstratos de Dados (TADs) fundamentais, como parte da disciplina de Estruturas de Dados Básicas I (IMD0029).

* **TAD Sequência:** Implementado com **Lista Encadeada** (`ListSequence`). [cite_start]Permite uma coleção ordenada de elementos, com duplicatas. [cite: 901]
* **TAD Conjunto:** Implementado com **Array** (`ArraySet`). [cite_start]Permite uma coleção de elementos únicos, sem duplicatas. [cite: 315, 317, 319-322]

## Como Compilar e Executar

O projeto está configurado para ser compilado com `g++` (MinGW) e inclui um arquivo `tasks.json` para facilitar a compilação dentro do Visual Studio Code.

### Requisitos

* Compilador C++ (como `g++` ou `clang`).
* Visual Studio Code (recomendado).

### Compilando no VS Code (Usando as Tarefas)

**1. Compilar o TAD Sequência:**

1.  Abra um dos arquivos da pasta `Pratica_sequencia` (ex: `ListSequence.cpp` ou `TestSequence.cpp`) no editor.
2.  Pressione `Ctrl+Shift+B` para executar a tarefa de build padrão.
3.  Isso criará um executável chamado `test_seq.exe` dentro da pasta `Pratica_sequencia`.
4.  Para executar, abra o terminal do VS Code (`Ctrl+'`) e digite:
    ```sh
    ./Pratica_sequencia/test_seq.exe
    ```

**2. Compilar o TAD Conjunto:**

1.  Abra um dos arquivos da pasta `Pratica_aula_12_ArraySet` (ex: `ArraySet.cpp` ou `main.cpp`).
2.  Abra a Paleta de Comandos com `Ctrl+Shift+P`.
3.  Digite `Tasks: Run Task` (ou "Executar Tarefa") e selecione `Compilar Conjunto`.
4.  Isso criará um executável chamado `test_set.exe` dentro da pasta `Pratica_aula_12_ArraySet`.
5.  Para executar, abra o terminal e digite:
    ```sh
    ./Pratica_aula_12_ArraySet/test_set.exe
    ```

## Como Usar (API das Funções)

Abaixo está a descrição dos principais métodos públicos implementados para cada TAD.

### TAD Sequência (`Sequence`)

[cite_start]Implementação baseada em lista encadeada. [cite: 901, 909-915]

* `void insert(int i, std::string element)`
    * **O que faz:** Insere um `element` na posição `i` da sequência. Se `i=1`, insere no início. [cite_start]Se `i=3`, insere na terceira posição. [cite: 919]
    * **Implementação:** A função navega pela lista até o nó de posição `i-1` e ajusta os ponteiros para incluir o novo nó. [cite_start]É uma operação $O(n)$. [cite: 1045, 1055, 1063]

* `void insertBegin(std::string element)`
    * [cite_start]**O que faz:** Adiciona um elemento no início da sequência. [cite: 921]
    * **Implementação:** Cria um novo nó e faz ele apontar para o antigo `first`. O novo nó se torna o `first`. [cite_start]É uma operação $O(1)$. [cite: 1083-1114]

* `void insertEnd(std::string element)`
    * [cite_start]**O que faz:** Adiciona um elemento no final da sequência. [cite: 923]
    * **Implementação:** Navega pela lista até encontrar o último nó (cujo `next` é `NULL`) e aponta o `next` dele para o novo nó. [cite_start]É uma operação $O(n)$. [cite: 1007-1018]

* `std::string remove(int i)`
    * [cite_start]**O que faz:** Remove o elemento na posição `i` e retorna seu valor. [cite: 925]
    * **Implementação:** Navega até o nó `i-1` (chamado `prev`), faz `prev->next` apontar para `prev->next->next` (pulando o nó `i`), e deleta o nó `i`. [cite_start]É uma operação $O(n)$. [cite: 1146-1185]

* `std::string removeBegin()` / `std::string removeEnd()`
    * [cite_start]**O que faz:** Removem o primeiro ou o último elemento, respectivamente, e retornam seu valor. [cite: 927, 929]
    * **Implementação:** `removeBegin` é $O(1)$, `removeEnd` é $O(n)$.

* `std::string get(int i)`
    * [cite_start]**O que faz:** Retorna o valor do elemento na posição `i` sem removê-lo. [cite: 917, 1223]
    * **Implementação:** Navega até o nó `i` e retorna seu valor. É $O(n)$.

* `int getQuantity()` / `bool isEmpty()`
    * [cite_start]**O que faz:** Retornam a quantidade de elementos ou `true` se a lista estiver vazia. [cite: 933, 931]
    * **Implementação:** Acessam o atributo `quantity`. São $O(1)$.

---

### TAD Conjunto (`ArraySet`)

Implementação baseada em array. [cite_start]Não permite elementos duplicados. [cite: 315, 317, 319-322]

* `bool add(std::string s)`
    * **O que faz:** Adiciona o elemento `s` ao conjunto. [cite_start]Retorna `true` se a inserção foi bem-sucedida, ou `false` se o elemento já existia no conjunto. [cite: 326, 327]
    * [cite_start]**Implementação:** Primeiro, chama `contains(s)` ($O(n)$) para verificar duplicatas. [cite: 462] [cite_start]Se não for duplicado, adiciona o elemento na primeira posição livre do array (`array[quantity]`) e incrementa `quantity` [cite: 462, 480-496]. A adição em si é $O(1)$.

* `bool remove(std::string s)`
    * **O que faz:** Remove o elemento `s` do conjunto. [cite_start]Retorna `true` se removeu, ou `false` se `s` não foi encontrado. [cite: 336, 339]
    * [cite_start]**Implementação:** Utiliza a **estratégia de remoção eficiente**. [cite: 669] Primeiro, localiza o índice `i` do elemento `s` ($O(n)$). [cite_start]Em vez de deslocar todos os elementos seguintes, ele copia o *último* elemento do array para a posição `i` [cite: 687-713] [cite_start]e decrementa `quantity` [cite: 714-723]. Isso torna a remoção uma operação $O(1)$ (após a busca).

* `bool contains(std::string s)`
    * [cite_start]**O que faz:** Verifica se `s` está contido no conjunto. [cite: 330, 331]
    * [cite_start]**Implementação:** Realiza uma busca linear no array, do índice 0 até `quantity-1`. [cite: 448-458] [cite_start]É uma operação $O(n)$. [cite: 449]

* `int size()` / `bool isEmpty()`
    * [cite_start]**O que faz:** Retornam o número de elementos (`quantity`) [cite: 340, 341] [cite_start]ou `true` se o conjunto estiver vazio. [cite: 332, 333]
    * [cite_start]**Implementação:** Acessam o atributo `quantity`[cite: 436, 437]. [cite_start]São $O(1)$. [cite: 432]

* `void clear()`
    * [cite_start]**O que faz:** Esvazia o conjunto. [cite: 328, 329]
    * **Implementação:** Apenas define `quantity = 0`. Os dados antigos no array serão sobrescritos por futuros `add`. É $O(1)$.
