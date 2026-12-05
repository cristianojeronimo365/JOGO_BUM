#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "../includes/jogo.h"

#define MAX_CONTAGEM_ALEATORIA 20

typedef enum e_modo_contagem
{
    MODO_MANUAL = 1,
    MODO_ALEATORIO = 2
}   t_modo_contagem;

static const char *nome_sentido(t_sentido sentido)
{
    if (sentido == SENTIDO_ANTI_HORARIO)
        return "ANTI-HORARIO";
    return "HORARIO";
}

static t_sentido alternar_sentido(t_sentido sentido)
{
    if (sentido == SENTIDO_HORARIO)
        return SENTIDO_ANTI_HORARIO;
    return SENTIDO_HORARIO;
}

static void limpar_entrada(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

static void garantir_semente_aleatoria(void)
{
    static int inicializada = 0;

    if (!inicializada)
    {
        srand((unsigned int)time(NULL));
        inicializada = 1;
    }
}

static t_modo_contagem escolher_modo_jogo(void)
{
    int opcao;

    while (1)
    {
        printf("Modo da contagem para a partida: 1 - Manual | 2 - Aleatorio: ");
        if (scanf("%d", &opcao) == 1 && (opcao == MODO_MANUAL || opcao == MODO_ALEATORIO))
        {
            limpar_entrada();
            return (t_modo_contagem)opcao;
        }
        printf("Opcao invalida. Escolha 1 para manual ou 2 para aleatorio.\n");
        limpar_entrada();
    }
}

static size_t ler_numero_manual(void)
{
    int valor;

    while (1)
    {
        printf("Digite o numero da contagem (>= 1): ");
        if (scanf("%d", &valor) == 1 && valor >= 1)
        {
            limpar_entrada();
            return (size_t)valor;
        }
        printf("Entrada invalida. Introduza um numero inteiro maior ou igual a 1.\n");
        limpar_entrada();
    }
}

static size_t sortear_numero_aleatorio(void)
{
    size_t sorteado;

    garantir_semente_aleatoria();
    sorteado = (size_t)(rand() % MAX_CONTAGEM_ALEATORIA) + 1;
    printf("Numero sorteado (1..%d): %zu\n", MAX_CONTAGEM_ALEATORIA, sorteado);
    return sorteado;
}

static size_t obter_contagem_ronda(t_modo_contagem modo)
{
    if (modo == MODO_MANUAL)
        return ler_numero_manual();
    return sortear_numero_aleatorio();
}

void jogo_inicializar(t_jogo *jogo)
{
    if (!jogo)
        return;
    roda_inicializar(&jogo->roda);
    jogo->sentido = SENTIDO_HORARIO;
}

int jogo_adicionar_inicio(t_jogo *jogo, const char *nome)
{
    if (!jogo)
        return -1;
    return roda_inserir_inicio(&jogo->roda, nome);
}

int jogo_adicionar_fim(t_jogo *jogo, const char *nome)
{
    if (!jogo)
        return -1;
    return roda_inserir_fim(&jogo->roda, nome);
}

void jogo_executar(t_jogo *jogo)
{
    t_modo_contagem modo;
    size_t ronda;
    size_t contagem;
    size_t passo;
    t_jogador *alvo;

    if (!jogo || roda_tamanho(&jogo->roda) < 2)
    {
        printf("E necessario pelo menos 2 jogadores para iniciar o jogo.\n");
        return;
    }

    modo = escolher_modo_jogo();
    jogo->sentido = SENTIDO_HORARIO;
    ronda = 1;

    while (roda_tamanho(&jogo->roda) > 1)
    {
        printf("\n--- Ronda %zu | Sentido: %s ---\n",
               ronda, nome_sentido(jogo->sentido));
        roda_imprimir(&jogo->roda);

        contagem = obter_contagem_ronda(modo);
        alvo = jogo->roda.inicio;

        for (passo = 1; passo < contagem; passo++)
            alvo = roda_proximo(alvo, jogo->sentido);

        printf("Jogador eliminado: %s\n", alvo->nome);
        roda_remover(&jogo->roda, alvo);

        if (roda_tamanho(&jogo->roda) > 1)
        {
            roda_imprimir(&jogo->roda);
            jogo->sentido = alternar_sentido(jogo->sentido);
            printf("Proximo sentido: %s\n", nome_sentido(jogo->sentido));
        }

        ronda++;
    }

    printf("\n=== VENCEDOR: %s ===\n", jogo->roda.inicio->nome);
}

void jogo_destruir(t_jogo *jogo)
{
    if (!jogo)
        return;
    roda_destruir(&jogo->roda);
    jogo->sentido = SENTIDO_HORARIO;
}