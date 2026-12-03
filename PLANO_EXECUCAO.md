# PLANO DE EXECUÇÃO — JOGO DO BUM

**Unidade Curricular:** Estrutura de Dados I  
**Instituição:** ISPTEC  
**Linguagem:** C  
**Estrutura de dados:** Lista Duplamente Ligada Circular  
**Número de elementos:** 3

---

## 1. Objectivo do projecto

Desenvolver um programa em C que implemente o Jogo do BUM, utilizando uma lista ligada circular para representar uma roda de jogadores.

O programa deverá permitir configurar a roda, executar o jogo, eliminar jogadores de acordo com uma contagem e determinar o vencedor.

O desenvolvimento será organizado através de módulos independentes, utilizando o conceito de Tipo Abstracto de Dados (TAD).

### 1.1. Requisitos funcionais

O sistema deverá permitir:

**Configuração**
- Inserir jogadores no início da lista.
- Inserir jogadores no final da lista.
- Remover jogadores da roda.
- Imprimir todos os jogadores.
- Eliminar o jogo.

**Execução**
- Solicitar ou determinar o número da contagem, de acordo com as regras definidas para o jogo.
- Começar a contagem no primeiro jogador da lista.
- Percorrer os jogadores de acordo com o sentido actual.
- Eliminar o jogador correspondente ao número sorteado.
- Imprimir o nome do jogador eliminado.
- Imprimir os jogadores restantes.
- Apresentar o sentido da contagem.
- Alternar o sentido da contagem nas rondas seguintes.
- Declarar o último jogador como vencedor.

---

## 2. Organização da equipa

O projecto será dividido em três áreas de responsabilidade.

### EVANDRA MATIAS E CRISTIANO — TAD RODA

**Responsabilidade principal:** Desenvolver a estrutura de dados responsável por armazenar e gerir os jogadores.

#### 2.1. Ficheiros sob responsabilidade

- `include/roda.h`
- `src/roda.c`

#### 2.2. O que deverá desenvolver

Implementar uma lista duplamente ligada circular, na qual cada jogador será representado por um nó.

Cada nó deverá possuir:
- Nome do jogador.
- Ponteiro para o jogador anterior.
- Ponteiro para o jogador seguinte.

A estrutura principal deverá manter:
- Ponteiro para o primeiro jogador.
- Quantidade de jogadores existentes.

#### 2.3. Funções a implementar

| Função | Responsabilidade |
|---|---|
| `roda_inicializar()` | Inicializar a roda vazia. |
| `roda_esta_vazia()` | Verificar se a roda não contém jogadores. |
| `roda_tamanho()` | Devolver a quantidade de jogadores. |
| `roda_inserir_inicio()` | Inserir jogador no início. |
| `roda_inserir_fim()` | Inserir jogador no final. |
| `roda_proximo()` | Obter o próximo jogador conforme o sentido. |
| `roda_remover()` | Remover um jogador da roda. |
| `roda_imprimir()` | Apresentar os jogadores existentes. |
| `roda_destruir()` | Libertar toda a memória da roda. |

#### 2.4. Como executar o trabalho

**Etapa 1 — Compreender a estrutura**

Estudar o funcionamento de:
- Estruturas (`struct`) em C.
- Ponteiros.
- Alocação dinâmica de memória (`malloc`).
- Listas duplamente ligadas.
- Listas circulares.

**Etapa 2 — Desenhar a estrutura**

Antes de programar, desenhar os nós e as ligações.

Compreender especialmente:
- Como o último jogador aponta para o primeiro.
- Como o primeiro jogador aponta para o último.
- Como inserir um jogador sem quebrar a circularidade.
- Como remover um jogador mantendo as ligações correctas.

**Etapa 3 — Implementar as operações**

Implementar uma operação de cada vez, começando pela inicialização e inserção.

Depois implementar a remoção, o percurso, a impressão e a libertação de memória.

**Etapa 4 — Testar isoladamente**

Criar um programa de testes para o TAD, independente do jogo principal.

#### 2.5. O que deverá dominar

- Ponteiros e manipulação de endereços.
- `struct` e estruturas auto-referenciadas.
- Listas duplamente ligadas.
- Listas circulares.
- `malloc()` e `free()`.
- Manipulação de strings.
- Casos especiais de inserção e remoção.

**Resultado esperado:** Um TAD Roda funcional, testado e independente da lógica do jogo.

---

### ALBERTINA E CRISTIANO — LÓGICA DO JOGO

**Responsabilidade principal:** Desenvolver as regras e o mecanismo de execução do Jogo do BUM.

#### 2.1. Ficheiros sob responsabilidade

- `include/jogo.h`
- `src/jogo.c`

#### 2.2. O que deverá desenvolver

Implementar a lógica que utiliza o TAD Roda para executar as rondas do jogo.

O módulo não deverá gerir directamente a alocação e organização interna dos nós. Deverá utilizar as operações disponibilizadas pelo TAD Roda.

#### 2.3. Funções a implementar

| Função | Responsabilidade |
|---|---|
| `jogo_inicializar()` | Inicializar o jogo e definir o sentido inicial. |
| `jogo_adicionar_inicio()` | Adicionar jogador no início da roda. |
| `jogo_adicionar_fim()` | Adicionar jogador no final da roda. |
| `jogo_executar()` | Controlar a execução das rondas e determinar o vencedor. |
| `jogo_destruir()` | Encerrar o jogo e libertar os recursos. |

#### 2.4. Como executar o trabalho

**Etapa 1 — Compreender as regras**

Estudar e definir:
- Como começa uma contagem.
- Como identificar o jogador correspondente ao número.
- Como percorrer a lista em cada sentido.
- Como determinar o jogador eliminado.
- Como alternar entre sentido horário e anti-horário.
- Como identificar o vencedor.

**Etapa 2 — Desenhar o algoritmo**

Representar o funcionamento do jogo através de um fluxograma ou pseudocódigo.

Exemplo conceptual:

1. Verificar se existem jogadores suficientes.
2. Iniciar a ronda.
3. Determinar o número da contagem.
4. Começar no primeiro jogador.
5. Percorrer a roda conforme o sentido actual.
6. Identificar o jogador a eliminar.
7. Imprimir o nome do eliminado.
8. Remover o jogador utilizando o TAD Roda.
9. Imprimir os jogadores restantes.
10. Alterar o sentido da contagem.
11. Repetir enquanto existir mais de um jogador.
12. Declarar o vencedor.

**Etapa 3 — Implementar a lógica**

Implementar as funções do módulo Jogo, utilizando as funções disponibilizadas pelo Elemento 1.

**Etapa 4 — Testar a lógica**

Testar situações como:
- Roda com vários jogadores.
- Eliminação do primeiro jogador.
- Eliminação do último jogador.
- Alteração de sentido.
- Permanência de apenas um jogador.
- Encerramento do jogo.

#### 2.5. O que deverá dominar

- Algoritmos e pseudocódigo.
- Estruturas de repetição.
- Estruturas condicionais.
- Ponteiros.
- Percurso de listas ligadas.
- Utilização de funções de outros módulos.
- Geração de números aleatórios, caso essa seja a modalidade definida.
- Controlo de estados.

**Resultado esperado:** Um módulo Jogo funcional, capaz de executar todas as rondas e determinar correctamente o vencedor.

---

### CRISTIANO — PROGRAMA PRINCIPAL E INTEGRAÇÃO

**Responsabilidade principal:** Desenvolver a interface de utilização, integrar os módulos e garantir o funcionamento global do programa.

#### 2.1. Ficheiros sob responsabilidade

- `src/main.c`
- `Makefile`
- `README.md`
- `PLANO_DE_EXECUCAO.md`

#### 2.2. O que deverá desenvolver

O programa principal será responsável pela interação com o utilizador e pela coordenação dos módulos.

Deverá permitir:
- Apresentar as opções disponíveis.
- Configurar os jogadores.
- Receber os nomes dos jogadores.
- Permitir inserções no início ou no final.
- Iniciar o jogo.
- Permitir a remoção de jogadores durante a configuração.
- Imprimir a roda.
- Encerrar o programa correctamente.

O programa principal não deverá implementar directamente as operações internas da lista nem as regras de eliminação. Essas responsabilidades pertencem aos respectivos módulos.

#### 2.3. Como executar o trabalho

**Etapa 1 — Compreender a arquitectura**

Estudar:
- Organização de projectos em C.
- Separação entre ficheiros `.h` e `.c`.
- Declaração e utilização de funções.
- Inclusão de headers.
- Compilação de múltiplos ficheiros.
- Processo de ligação (linking).

**Etapa 2 — Desenhar o menu**

Definir uma interface simples para configurar e iniciar o jogo.

Exemplo conceptual:

```text
========== JOGO DO BUM ==========

1. Inserir jogador no início
2. Inserir jogador no final
3. Remover jogador
4. Imprimir jogadores
5. Jogar
6. Sair

Escolha uma opção:
```

**Etapa 3 — Implementar o programa principal**

Utilizar as funções declaradas nos headers dos outros módulos.

Garantir que:
- Os dados introduzidos são validados.
- As opções inválidas são tratadas.
- O jogo não começa sem condições adequadas.
- A memória é libertada ao terminar.

**Etapa 4 — Preparar a integração**

Integrar os ficheiros dos três elementos.

Verificar:
- Compatibilidade das assinaturas das funções.
- Inclusão correcta dos headers.
- Ausência de definições duplicadas.
- Ausência de erros de compilação.
- Funcionamento conjunto dos módulos.

**Etapa 5 — Testar o programa completo**

Executar diferentes cenários de configuração e jogo.

#### 2.4. O que deverá dominar

- Linguagem C.
- Função `main()`.
- Entrada e saída (`printf`, `scanf` ou alternativas).
- Estruturas condicionais e ciclos.
- Headers e protótipos.
- Compilação com GCC.
- Makefile.
- Git e GitHub.
- Testes e depuração.

**Resultado esperado:** Um programa integrado, compilável, funcional e documentado.

---

## 3. Dependências entre os elementos

O desenvolvimento deverá respeitar uma sequência de dependências.

1. O Elemento 1 disponibiliza a estrutura de dados e as operações da roda.
2. O Elemento 2 utiliza essas operações para desenvolver a lógica do jogo.
3. O Elemento 3 integra os módulos e desenvolve a interface de utilização.

Embora exista uma divisão de responsabilidades, os três elementos deverão acompanhar o desenvolvimento e compreender as interfaces dos restantes módulos.

### 3.1. Contrato entre os módulos

Antes de começar a implementação, os elementos deverão concordar com:

- Nomes das funções.
- Tipos de retorno.
- Parâmetros recebidos.
- Responsabilidade de cada função.
- Tratamento de erros.
- Gestão e propriedade da memória.

Os headers serão o contrato oficial entre os módulos.

Nenhum elemento deverá alterar uma assinatura sem comunicar e validar a alteração com os restantes membros.

---

## 4. Plano de execução por fases

| Fase | Actividade | Responsáveis |
|---|---|---|
| 1 | Análise do enunciado e definição da arquitectura | Todos |
| 2 | Definição e validação dos headers | Todos |
| 3 | Implementação do TAD Roda | Elemento 1 |
| 4 | Implementação da lógica do jogo | Elemento 2 |
| 5 | Implementação do programa principal | Elemento 3 |
| 6 | Testes individuais dos módulos | Cada responsável |
| 7 | Integração dos módulos | Todos |
| 8 | Testes gerais e correcção de erros | Todos |
| 9 | Documentação e preparação da entrega | Todos |

**Regra:** Não avançar para a integração sem que os módulos tenham sido testados individualmente.

---

## 5. Estratégia de testes

Os testes serão divididos em três níveis.

### 5.1. Testes do TAD Roda

- Inicializar uma roda vazia.
- Inserir o primeiro jogador.
- Inserir jogadores no início e no final.
- Verificar a circularidade.
- Percorrer a roda nos dois sentidos.
- Remover o primeiro jogador.
- Remover o último jogador.
- Remover um jogador intermédio.
- Remover o único jogador.
- Libertar toda a memória.

### 5.2. Testes da lógica do jogo

- Iniciar uma ronda.
- Percorrer jogadores no sentido horário.
- Percorrer jogadores no sentido anti-horário.
- Eliminar o jogador correspondente à contagem.
- Alterar o sentido entre rondas.
- Executar várias eliminações.
- Identificar correctamente o vencedor.

### 5.3. Testes de integração

- Configurar uma roda com vários jogadores.
- Iniciar o jogo.
- Verificar as mensagens de eliminação.
- Confirmar a actualização da lista.
- Confirmar a mudança de sentido.
- Confirmar o vencedor.
- Verificar a libertação da memória no encerramento.

---

## 6. Organização do GitHub

Todos os elementos deverão trabalhar no mesmo repositório.

### 6.1. Estrutura prevista

```text
jogo-bum/
│
├── include/
│   ├── roda.h
│   └── jogo.h
│
├── src/
│   ├── main.c
│   ├── roda.c
│   └── jogo.c
│
├── obj/
│
├── Makefile
├── README.md
└── PLANO_DE_EXECUCAO.md
```

A pasta `obj/` será gerada automaticamente durante a compilação e não deverá ser versionada no Git.

### 6.2. Organização das branches

Cada elemento deverá trabalhar numa branch própria.

Exemplo:

```bash
git checkout -b feature/roda
git checkout -b feature/jogo
git checkout -b feature/main
```

Os nomes das branches deverão identificar claramente a funcionalidade desenvolvida.

### 6.3. Processo de integração

1. Criar uma branch para a tarefa.
2. Implementar a funcionalidade.
3. Testar localmente.
4. Fazer commits com mensagens descritivas.
5. Enviar a branch para o GitHub.
6. Criar um Pull Request.
7. Rever as alterações.
8. Integrar na branch principal.

Nenhum elemento deverá desenvolver directamente sobre a implementação de outro sem coordenação.

---

## 7. Critérios de qualidade

O projecto deverá respeitar os seguintes critérios:

- Código organizado e modular.
- Separação entre interface e implementação.
- Utilização correcta de listas duplamente ligadas circulares.
- Gestão correcta da memória dinâmica.
- Tratamento de erros.
- Ausência de fugas de memória.
- Funções com responsabilidades bem definidas.
- Compilação sem warnings.
- Testes individuais e de integração.
- Documentação actualizada.

---

## 8. Preparação individual dos elementos

Cada elemento deverá estudar os conceitos associados à sua responsabilidade antes e durante a implementação.

O objectivo não é apenas terminar o código, mas conseguir explicar:

1. O que a sua parte faz.
2. Por que razão foi implementada dessa forma.
3. Como funciona internamente.
4. Como comunica com os outros módulos.
5. Quais são os casos especiais que precisou de resolver.

Todos os elementos deverão conhecer também a arquitectura geral do projecto, independentemente da sua responsabilidade individual.

---

## 9. Entrega final

Antes da submissão, o grupo deverá confirmar:

- [ ] Todos os ficheiros necessários estão no repositório.
- [ ] O programa compila através de `make`.
- [ ] O programa executa correctamente.
- [ ] As operações de configuração funcionam.
- [ ] A contagem funciona nos dois sentidos.
- [ ] Os jogadores eliminados são correctamente apresentados.
- [ ] O sentido do jogo é alternado.
- [ ] O vencedor é identificado.
- [ ] A memória é libertada correctamente.
- [ ] O README está actualizado.
- [ ] Os três elementos conseguem explicar o projecto.

**Objectivo final:** Entregar um programa funcional, modular e correctamente documentado, demonstrando o domínio dos conceitos de listas ligadas e Tipos Abstractos de Dados.