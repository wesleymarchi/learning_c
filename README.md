# Learning C · Linguagem de Programação C

**Professor Wesley Marchi** · Algoritmos e Estruturas de Dados

Este curso reúne 62 exemplos numerados, do primeiro `printf` aos percursos de uma árvore binária de busca. Para começar, abra o [primeiro programa](00_hello_world.c), tente prever a saída e confira sua resposta no terminal.

[Slides da disciplina (PDF)](docs/Introdu%C3%A7%C3%A3o%20ao%20C%20v3.pdf) · [Como compilar](#como-compilar) · [Conteúdo](#conteúdo) · [Exercícios](#exercícios) · [Teste de mesa](#teste-de-mesa) · [Referências](#referências) · [Licença](#licença)

## Objetivos

Ao longo das aulas, você vai transformar problemas em algoritmos, acompanhar o fluxo de execução, dividir programas em funções e observar como os dados ficam na memória. Nas últimas unidades, vai trabalhar com registros em arquivos e implementar estruturas dinâmicas com ponteiros.

## Como compilar

Use um compilador compatível com C17. No Windows, uma opção é instalar o GCC pelo [MSYS2](https://www.msys2.org/). Você pode editar os exemplos no [CLion](https://www.jetbrains.com/clion/) ou no [Visual Studio Code](https://code.visualstudio.com/).

Abra o terminal na pasta principal do projeto. Confira se o GCC está disponível e compile o primeiro exemplo.

```sh
gcc --version
gcc -std=c17 -Wall -Wextra -Wpedantic 00_hello_world.c -o hello
```

No PowerShell, execute `.\hello.exe`. No Linux ou macOS, execute `./hello`. A saída esperada é `Hello World!`.

**Compile um exemplo por vez.** A maioria dos arquivos tem sua própria função `main`. No CLion, se usar CMake, crie um alvo para cada programa.

<details>
<summary><strong>Como compilar o exemplo 23 e a questão 22</strong></summary>

No [exemplo 23](23_modules.c), o cabeçalho [square.h](square.h) declara as funções e [square.c](square.c) contém as implementações. Inclua os dois arquivos C no mesmo comando para que o ligador encontre as funções.

```sh
gcc -std=c17 -Wall -Wextra 23_modules.c square.c -o quadrados
```

A [questão 22](docs/answer/question_22.c) calcula juros compostos com `pow`. Use `-lm` nos ambientes que exigem a ligação explícita da biblioteca matemática.

```sh
gcc -std=c17 -Wall -Wextra docs/answer/question_22.c -o juros -lm
```

</details>

## Conteúdo

Abra uma unidade e clique no nome do arquivo para consultar o código.

<details>
<summary><strong>1. Fundamentos e operadores (00 a 07)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [00_hello_world.c](00_hello_world.c) | Primeiro programa com `printf` |
| [01_sum_numbers.c](01_sum_numbers.c) | Soma de dois inteiros |
| [02_div_numbers.c](02_div_numbers.c) | Divisão com resultado decimal |
| [03_mod_numbers.c](03_mod_numbers.c) | Resto da divisão inteira com `%` |
| [04_mult_numbers.c](04_mult_numbers.c) | Multiplicação |
| [05_sub_numbers.c](05_sub_numbers.c) | Subtração |
| [06_preced_calc.c](06_preced_calc.c) | Precedência dos operadores |
| [07_relat_opera.c](07_relat_opera.c) | Comparações com `if` |

</details>

<details>
<summary><strong>2. Decisões e repetições (08 a 18)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [08_nota.c](08_nota.c) | Operador ternário |
| [09_select_structure.c](09_select_structure.c) | Condições aninhadas |
| [10_med_nota.c](10_med_nota.c) | Média com contador |
| [11_med_nota_flag.c](11_med_nota_flag.c) | Média com sentinela |
| [12_loop_while_example_1.c](12_loop_while_example_1.c) | Estruturas de controle aninhadas |
| [13_loop_while_example_2.c](13_loop_while_example_2.c) | Repetição com `while` |
| [14_loop_for_example_1.c](14_loop_for_example_1.c) | Contador com `for` |
| [15_loop_for_example_2.c](15_loop_for_example_2.c) | Soma com `for` |
| [16_switch_case.c](16_switch_case.c) | Seleção múltipla com `switch` |
| [17_do_while.c](17_do_while.c) | Repetição com `do...while` |
| [18_break.c](18_break.c) | Saída do laço com `break` |

</details>

<details>
<summary><strong>3. Funções, módulos e recursão (19 a 25)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [19_function_1.c](19_function_1.c) | Quadrado de um número |
| [20_function_2.c](20_function_2.c) | Maior de três inteiros |
| [21_function_3.c](21_function_3.c) | Simulação de um dado com `rand` |
| [22_function_4.c](22_function_4.c) | Semente do gerador com `srand` |
| [23_modules.c](23_modules.c) | Programa principal do módulo de quadrados |
| [square.h](square.h) | Protótipos das funções |
| [square.c](square.c) | Implementação das funções |
| [24_scope.c](24_scope.c) | Escopo local, global e duração estática |
| [25_recursion.c](25_recursion.c) | Fatorial por recursão |

</details>

<details>
<summary><strong>4. Vetores, matrizes e ordenação (26 a 37)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [26_array_1.c](26_array_1.c) | Elementos de um vetor |
| [27_array_2.c](27_array_2.c) | Tamanho de um vetor com `#define` |
| [28_matrix.c](28_matrix.c) | Matriz 3 × 3 |
| [29_string.c](29_string.c) | Strings e terminador nulo |
| [30_array_static.c](30_array_static.c) | Vetores automáticos e estáticos |
| [31_matrix_transposed.c](31_matrix_transposed.c) | Matriz transposta |
| [32_array_address.c](32_array_address.c) | Endereço do primeiro elemento |
| [33_modify_array.c](33_modify_array.c) | Vetores e elementos como argumentos |
| [34_array_const.c](34_array_const.c) | Por que o compilador rejeita a escrita em `const` |
| [35_bubble_sort.c](35_bubble_sort.c) | Ordenação por bolha (Bubble Sort) |
| [36_bubble_sort_reference.c](36_bubble_sort_reference.c) | Troca de elementos por meio de ponteiros |
| [37_sizeof.c](37_sizeof.c) | Tamanho em bytes e número de elementos |

</details>

<details>
<summary><strong>5. Ponteiros e memória dinâmica (38 a 45)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [38_pointer.c](38_pointer.c) | Endereço e valor apontado |
| [39_malloc.c](39_malloc.c) | Alocação com `malloc` e liberação com `free` |
| [40_call_value.c](40_call_value.c) | Cópia de um valor |
| [41_call_reference.c](41_call_reference.c) | Alteração da variável por meio de seu endereço |
| [42_to_upper.c](42_to_upper.c) | Maiúsculas na tabela ASCII |
| [43_notation.c](43_notation.c) | Índices e aritmética de ponteiros |
| [44_str_copy.c](44_str_copy.c) | Cópia de strings com índices e ponteiros |
| [45_str_type.c](45_str_type.c) | Classificação de caracteres com `ctype.h` |

</details>

<details>
<summary><strong>6. Strings e estruturas (46 a 49)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [46_input_output_functions.c](46_input_output_functions.c) | Entrada e saída de caracteres e inversão recursiva |
| [47_string_handling.c](47_string_handling.c) | Cópia e manipulação de strings |
| [48_struct.c](48_struct.c) | Agrupamento de dados com `struct` |
| [49_typedef.c](49_typedef.c) | Nomes de tipos com `typedef` |

</details>

<details>
<summary><strong>7. Arquivos de texto e binários (50 a 57)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [50_sequential_file.c](50_sequential_file.c) | Gravação sequencial em `clientes.dat` |
| [51_read_data.c](51_read_data.c) | Leitura sequencial de registros |
| [52_read_client.c](52_read_client.c) | Leitura de clientes |
| [53_search_example.c](53_search_example.c) | Pesquisa de registros |
| [54_random_sequential_file.c](54_random_sequential_file.c) | Criação dos 100 registros de `credito.dat` |
| [55_write_random_seq_data.c](55_write_random_seq_data.c) | Gravação por número de conta |
| [56_read_random_seq_data.c](56_read_random_seq_data.c) | Leitura de registros binários |
| [57_example_random_seq_data.c](57_example_random_seq_data.c) | Cadastro, atualização, exclusão e relatório |

</details>

<details>
<summary><strong>8. Listas, pilhas, filas e árvores (58 a 61)</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [58_list.c](58_list.c) | Lista encadeada de caracteres em ordem crescente |
| [simple_list_destroy.c](simple_list_destroy.c) | Liberação iterativa e recursiva de uma lista |
| [59_stack.c](59_stack.c) | Pilha (LIFO) |
| [60_queue.c](60_queue.c) | Fila (FIFO) |
| [61_tree.c](61_tree.c) | Árvore binária de busca e seus três percursos |

</details>

### Orientações para os exemplos

- **34** · Tente explicar por que o compilador rejeita a alteração de um elemento do vetor declarado com `const`.
- **37 e 39** · Compare o resultado de `sizeof` sobre um vetor declarado localmente e sobre um ponteiro. Use `%zu` para imprimir valores do tipo `size_t`.
- **46** · O exemplo usa `gets`, removida do padrão C11. Ao praticar, prefira `fgets(str, sizeof str, stdin)` e verifique o retorno antes de usar o texto.
- **50 a 57** · Execute os programas na mesma pasta de trabalho. Os exemplos 50 e 54 recriam, respectivamente, `clientes.dat` e `credito.dat`, apagando o conteúdo anterior. Use dados de teste.

## Exercícios

Antes de consultar o gabarito, identifique as entradas, escreva a saída esperada e teste sua solução com pelo menos dois conjuntos de dados. As 33 soluções estão em [docs/answer](docs/answer/).

<details>
<summary><strong>Questões 0 a 10 · Operações, decisões e menus</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [question_0.c](docs/answer/question_0.c) | Produto de dois números |
| [question_1.c](docs/answer/question_1.c) | Par ou ímpar |
| [question_2.c](docs/answer/question_2.c) | Média de duas notas |
| [question_3.c](docs/answer/question_3.c) | Maioridade |
| [question_4.c](docs/answer/question_4.c) | Sinal de um inteiro |
| [question_5.c](docs/answer/question_5.c) | Cálculo do IMC |
| [question_6.c](docs/answer/question_6.c) | Calculadora |
| [question_7.c](docs/answer/question_7.c) | Contagem de pares, ímpares, positivos, negativos e zeros |
| [question_8.c](docs/answer/question_8.c) | Menu de tabuada |
| [question_9.c](docs/answer/question_9.c) | Controle de estoque |
| [question_10.c](docs/answer/question_10.c) | Jogo de adivinhação |

</details>

<details>
<summary><strong>Questões 11 a 23 · Vetores, matrizes e cálculos</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [question_11.c](docs/answer/question_11.c) | Soma dos elementos de um vetor |
| [question_12.c](docs/answer/question_12.c) | Maior e menor valor |
| [question_13.c](docs/answer/question_13.c) | Vetor em ordem inversa |
| [question_14.c](docs/answer/question_14.c) | Diagonal principal |
| [question_15.c](docs/answer/question_15.c) | Soma de matrizes 2 × 2 |
| [question_16.c](docs/answer/question_16.c) | Produto de três inteiros |
| [question_17.c](docs/answer/question_17.c) | Média de dois inteiros |
| [question_18.c](docs/answer/question_18.c) | Média de cinco notas |
| [question_19.c](docs/answer/question_19.c) | Média com sentinela |
| [question_20.c](docs/answer/question_20.c) | Ano bissexto |
| [question_21.c](docs/answer/question_21.c) | Soma de matrizes 3 × 3 |
| [question_22.c](docs/answer/question_22.c) | Juros compostos |
| [question_23.c](docs/answer/question_23.c) | Contagem de conceitos |

</details>

<details>
<summary><strong>Questões 24 a 32 · Funções, ponteiros, estruturas e arquivos</strong></summary>

| Arquivo | O que estudar |
| --- | --- |
| [question_24.c](docs/answer/question_24.c) | Cubo por valor |
| [question_25.c](docs/answer/question_25.c) | Cubo por ponteiro |
| [question_26.c](docs/answer/question_26.c) | Conversão para maiúsculas |
| [question_27.c](docs/answer/question_27.c) | Dados de uma pessoa |
| [question_28.c](docs/answer/question_28.c) | Cadastro de produtos |
| [question_29.c](docs/answer/question_29.c) | Notas de aluno |
| [question_30.c](docs/answer/question_30.c) | Gravação de alunos |
| [question_31.c](docs/answer/question_31.c) | Leitura de alunos |
| [question_32.c](docs/answer/question_32.c) | Busca por nome |

</details>

## Teste de mesa

Nas questões [24](docs/answer/question_24.c) e [25](docs/answer/question_25.c), use o mesmo valor inicial e acompanhe a variável do programa principal.

| Etapa | Cópia do inteiro | Cópia do endereço |
| --- | ---: | ---: |
| Valor inicial de `numero` | 4 | 4 |
| Cubo calculado | 64 | 64 |
| Valor de `numero` após a chamada | 4 | 64 |

Em C, a função recebe uma cópia do argumento. Quando o argumento é um endereço, a função pode usá-lo para alterar a variável original.

**Desafio de lista encadeada.** Abra a [aula 58](58_list.c). Comece com a lista vazia e insira B, A, D e C, nessa ordem. Desenhe os nós após cada inserção. Antes de ligar o nó C à lista, identifique para onde apontam `prevPtr` e `currPtr`. Quais ligações precisam mudar?

## Referências

- Brian W. Kernighan e Dennis M. Ritchie. *The C Programming Language*.
- Paul Deitel e Harvey Deitel. *C How to Program*.
- Robert Sedgewick. *Algorithms in C*.
- Thomas H. Cormen et al. *Introduction to Algorithms*.
- Herbert Schildt. *C Completo e Total*.
- [Referência de C](https://en.cppreference.com/w/c) · [Manuais do GCC](https://gcc.gnu.org/onlinedocs/) · [Documentação do CLion](https://www.jetbrains.com/help/clion/)

## Licença

A [licença do projeto](LICENSE) permite reproduzir, adaptar e distribuir o conteúdo original com **crédito obrigatório a Wesley Marchi**. Ao adaptar o material, informe também o que mudou. Você pode usar o crédito abaixo.

> Wesley Marchi — [Learning C: Linguagem de Programação C](https://github.com/wesleymarchi/learning_c).

A reprodução sem a atribuição exigida pode levar a medidas judiciais quando houver violação de direitos autorais. Consulte a [licença completa](LICENSE) para conhecer as condições e os limites legais.
