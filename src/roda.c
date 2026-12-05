#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../includes/roda.h"

static char *duplicar_string(const char *src)
{
    size_t len;
    char *copia;

    if (!src)
        return NULL;
    len = strlen(src);
    copia = malloc(len + 1);
    if (!copia)
        return NULL;
    memcpy(copia, src, len + 1);
    return copia;
}

static t_jogador *criar_no(const char *nome)
{
    t_jogador *no;

    no = malloc(sizeof(t_jogador));
    if (!no)
        return NULL;
    no->nome = duplicar_string(nome);
    if (!no->nome)
    {
        free(no);
        return NULL;
    }
    no->ant = no;
    no->prox = no;
    return no;
}

void roda_inicializar(t_roda *roda)
{
    if (!roda)
        return;
    roda->inicio = NULL;
    roda->tamanho = 0;
}

int roda_esta_vazia(const t_roda *roda)
{
    if (!roda)
        return 1;
    return (roda->tamanho == 0 || roda->inicio == NULL);
}

size_t roda_tamanho(const t_roda *roda)
{
    if (!roda)
        return 0;
    return roda->tamanho;
}

int roda_inserir_inicio(t_roda *roda, const char *nome)
{
    t_jogador *novo;
    t_jogador *ultimo;

    if (!roda || !nome || nome[0] == '\0')
        return -1;
    novo = criar_no(nome);
    if (!novo)
        return -1;
    if (roda_esta_vazia(roda))
    {
        roda->inicio = novo;
    }
    else
    {
        ultimo = roda->inicio->ant;
        novo->prox = roda->inicio;
        novo->ant = ultimo;
        ultimo->prox = novo;
        roda->inicio->ant = novo;
        roda->inicio = novo;
    }
    roda->tamanho++;
    return 0;
}

int roda_inserir_fim(t_roda *roda, const char *nome)
{
    t_jogador *novo;
    t_jogador *ultimo;

    if (!roda || !nome || nome[0] == '\0')
        return -1;
    novo = criar_no(nome);
    if (!novo)
        return -1;
    if (roda_esta_vazia(roda))
    {
        roda->inicio = novo;
    }
    else
    {
        ultimo = roda->inicio->ant;
        novo->prox = roda->inicio;
        novo->ant = ultimo;
        ultimo->prox = novo;
        roda->inicio->ant = novo;
    }
    roda->tamanho++;
    return 0;
}

t_jogador *roda_proximo(t_jogador *jogador, t_sentido sentido)
{
    if (!jogador)
        return NULL;
    if (sentido == SENTIDO_ANTI_HORARIO)
        return jogador->ant;
    return jogador->prox;
}

int roda_remover(t_roda *roda, t_jogador *jogador)
{
    t_jogador *atual;
    size_t i;
    int encontrado;

    if (!roda || !jogador || roda_esta_vazia(roda))
        return -1;

    atual = roda->inicio;
    encontrado = 0;
    for (i = 0; i < roda->tamanho; i++)
    {
        if (atual == jogador)
        {
            encontrado = 1;
            break;
        }
        atual = atual->prox;
    }
    if (!encontrado)
        return -1;

    if (roda->tamanho == 1)
    {
        roda->inicio = NULL;
    }
    else
    {
        jogador->ant->prox = jogador->prox;
        jogador->prox->ant = jogador->ant;
        if (roda->inicio == jogador)
            roda->inicio = jogador->prox;
    }

    free(jogador->nome);
    free(jogador);
    roda->tamanho--;
    return 0;
}

void roda_imprimir(const t_roda *roda)
{
    t_jogador *atual;
    size_t i;

    if (!roda || roda_esta_vazia(roda))
    {
        printf("Roda vazia.\n");
        return;
    }

    atual = roda->inicio;
    printf("Jogadores (%zu): ", roda->tamanho);
    for (i = 0; i < roda->tamanho; i++)
    {
        printf("%s", atual->nome);
        if (i + 1 < roda->tamanho)
            printf(" -> ");
        atual = atual->prox;
    }
    printf(" (volta para %s)\n", roda->inicio->nome);
}

void roda_destruir(t_roda *roda)
{
    t_jogador *atual;
    t_jogador *prox;
    size_t i;

    if (!roda || roda_esta_vazia(roda))
    {
        if (roda)
        {
            roda->inicio = NULL;
            roda->tamanho = 0;
        }
        return;
    }

    atual = roda->inicio;
    for (i = 0; i < roda->tamanho; i++)
    {
        prox = atual->prox;
        free(atual->nome);
        free(atual);
        atual = prox;
    }
    roda->inicio = NULL;
    roda->tamanho = 0;
}