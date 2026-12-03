# Jogo do BUM

Projeto académico da unidade curricular **Estrutura de Dados I**, do ISPTEC.

## 1. Descrição

O Jogo do BUM simula uma roda de jogadores. Em cada ronda, é escolhido um número e a contagem começa no primeiro jogador da lista. O jogador correspondente ao número sorteado é eliminado.

Depois de cada eliminação, o programa apresenta o nome do jogador eliminado, os jogadores que continuam na roda e o sentido da contagem. Nas rondas seguintes, é sorteado um novo número e o sentido da contagem muda entre horário e anti-horário.

O último jogador que permanecer na roda é declarado vencedor.

## 2. Objectivo

Praticar a implementação e utilização de um **Tipo Abstracto de Dados (TAD)**, recorrendo a listas ligadas.

## 3. Estrutura do projecto

```text
jogo-bum/
├── include/
│   ├── roda.h
│   └── jogo.h
├── src/
│   ├── main.c
│   ├── roda.c
│   └── jogo.c
├── Makefile
└── README.md
```

### Responsabilidade dos ficheiros

- `include/roda.h`: declara as estruturas e operações do TAD Roda.
- `include/jogo.h`: declara a interface do TAD Jogo.
- `src/roda.c`: implementação das operações da lista ligada circular.
- `src/jogo.c`: implementação das regras, contagem e eliminações.
- `src/main.c`: ponto de entrada e interação com o utilizador.
- `Makefile`: automatiza a compilação e a limpeza dos ficheiros gerados.

## 4. Estrutura de dados prevista

A roda será representada por uma **lista duplamente ligada circular**.

Cada jogador terá:
- um nome;
- uma ligação para o jogador anterior (`ant`);
- uma ligação para o jogador seguinte (`prox`).

A estrutura da roda manterá:
- um ponteiro para o primeiro jogador (`inicio`);
- o número de jogadores (`tamanho`).

Esta organização permite percorrer a lista nos dois sentidos e regressar ao início sem encontrar um ponteiro `NULL` durante o percurso normal da roda.

## 5. Operações previstas

### Configuração
- Inserir jogador no início.
- Inserir jogador no final.
- Remover um jogador da roda.
- Imprimir todos os jogadores.
- Eliminar/libertar a roda.

### Jogo
- Receber o número da contagem.
- Começar a contagem no primeiro jogador.
- Percorrer a roda no sentido actual.
- Eliminar o jogador correspondente à contagem.
- Mostrar o nome do eliminado, os jogadores restantes e o sentido.
- Alternar o sentido da contagem nas rondas seguintes.
- Declarar o último jogador como vencedor.

## 6. Compilação

Depois de criar os ficheiros de implementação (`.c`) dentro de `src/`, executar:

```bash
make
```

Para remover os ficheiros objecto:

```bash
make clean
```

Para remover os ficheiros objecto e o executável:

```bash
make fclean
```

Para limpar e compilar novamente:

```bash
make re
```

O executável será gerado com o nome `jogo_bum`.

## 7. Observações de desenvolvimento

- Os ficheiros `.h` definem os contratos das funções; a lógica será implementada nos respectivos ficheiros `.c`.
- As funções de inserção devem tratar erros de alocação de memória.
- A remoção deve actualizar correctamente as ligações anterior e seguinte, incluindo os casos de um ou dois jogadores.
- A memória alocada para nomes e nós deve ser libertada.
- O grupo deve validar e manter as assinaturas das funções acordadas entre os membros e com o docente.

## 8. Autores

- Cristiano Jerónimo(Dev and TechLead)
- Evandra Matias(Dev and Tester)
- Albertina ...(Dev  and Tester)

## 9. Unidade curricular

**Estrutura de Dados I**  
Instituto Superior Politécnico de Tecnologias e Ciências (ISPTEC)
