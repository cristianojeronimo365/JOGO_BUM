#ifndef JOGO_H
#define JOGO_H

#include "roda.h"

/*

 * TAD Jogo
 * Gere as rondas, a contagem, a eliminacao e a determinacao do vencedor.
 */

typedef struct s_jogo
{
    t_roda      roda;
    t_sentido   sentido;
}   t_jogo;

/* Preparacao do jogo */
void    jogo_inicializar(t_jogo *jogo);
int     jogo_adicionar_inicio(t_jogo *jogo, const char *nome);
int     jogo_adicionar_fim(t_jogo *jogo, const char *nome);

/* Execucao e encerramento */
void    jogo_executar(t_jogo *jogo);
void    jogo_destruir(t_jogo *jogo);

#endif
