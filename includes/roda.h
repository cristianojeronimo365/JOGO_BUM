#ifndef RODA_H
#define RODA_H

#include <stddef.h>

/*
 * TAD Roda
 * Implementacao prevista: lista duplamente ligada circular.
 */

typedef enum e_sentido
{
    SENTIDO_HORARIO = 1,
    SENTIDO_ANTI_HORARIO = -1
}   t_sentido;

typedef struct s_jogador
{
    char                *nome;
    struct s_jogador    *ant;
    struct s_jogador    *prox;
}   t_jogador;

typedef struct s_roda
{
    t_jogador   *inicio;
    size_t      tamanho;
}   t_roda;

/* Inicializacao e consulta */
void        roda_inicializar(t_roda *roda);
int         roda_esta_vazia(const t_roda *roda);
size_t      roda_tamanho(const t_roda *roda);

/* Insercao */
int         roda_inserir_inicio(t_roda *roda, const char *nome);
int         roda_inserir_fim(t_roda *roda, const char *nome);

/* Percurso e remocao */
t_jogador   *roda_proximo(t_jogador *jogador, t_sentido sentido);
int         roda_remover(t_roda *roda, t_jogador *jogador);

/* Apresentacao e libertacao de memoria */
void        roda_imprimir(const t_roda *roda);
void        roda_destruir(t_roda *roda);

#endif
