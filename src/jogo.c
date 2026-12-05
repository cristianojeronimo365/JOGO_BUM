#include <stdio.h>
#include <stdlib.h>
#include "../includes/jogo.h"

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

static size_t ler_numero_contagem(void)
{
    int valor;
    int ch;

    while (1)
    {
        printf("Digite o numero da contagem (>= 1): ");
        if (scanf("%d", &valor) == 1 && valor >= 1)
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
            return (size_t)valor;
        }
        printf("Entrada invalida. Introduza um numero inteiro maior ou igual a 1.\n");
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    }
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
    size_t ronda;
    size_t contagem;
    size_t passo;
    t_jogador *alvo;

    if (!jogo || roda_tamanho(&jogo->roda) < 2)
    {
        printf("E necessario pelo menos 2 jogadores para iniciar o jogo.\n");
        return;
    }

    jogo->sentido = SENTIDO_HORARIO;
    ronda = 1;

    while (roda_tamanho(&jogo->roda) > 1)
    {
        printf("\n--- Ronda %zu | Sentido: %s ---\n",
               ronda, nome_sentido(jogo->sentido));
        roda_imprimir(&jogo->roda);

        contagem = ler_numero_contagem();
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