#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../includes/jogo.h"

#define MAX_NOME 100

static void limpar_buffer(void)
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

static int ler_nome(const char *prompt, char *buffer, size_t tamanho)
{
    size_t len;

    printf("%s", prompt);
    if (!fgets(buffer, (int)tamanho, stdin))
        return -1;

    len = strlen(buffer);
    if (len > 0 && buffer[len - 1] == '\n')
    {
        buffer[len - 1] = '\0';
    }
    else
    {
        limpar_buffer();
    }

    if (buffer[0] == '\0')
    {
        printf("O nome nao pode estar vazio.\n");
        return -1;
    }
    return 0;
}

static t_jogador *buscar_jogador_por_nome(const t_roda *roda, const char *nome)
{
    t_jogador *atual;
    size_t i;

    if (!roda || roda_esta_vazia(roda) || !nome)
        return NULL;

    atual = roda->inicio;
    for (i = 0; i < roda->tamanho; i++)
    {
        if (strcmp(atual->nome, nome) == 0)
            return atual;
        atual = atual->prox;
    }
    return NULL;
}

static void mostrar_menu(void)
{
    printf("\n========== JOGO DO BUM ==========\n");
    printf("1. Inserir jogador no inicio\n");
    printf("2. Inserir jogador no final\n");
    printf("3. Remover jogador\n");
    printf("4. Imprimir jogadores\n");
    printf("5. Jogar\n");
    printf("6. Sair\n");
    printf("Escolha uma opcao: ");
}

int main(void)
{
    t_jogo jogo;
    int opcao;
    char nome[MAX_NOME];
    t_jogador *alvo;

    jogo_inicializar(&jogo);

    while (1)
    {
        mostrar_menu();
        if (scanf("%d", &opcao) != 1)
        {
            printf("Opcao invalida. Introduza um numero de 1 a 6.\n");
            limpar_buffer();
            continue;
        }
        limpar_buffer();

        switch (opcao)
        {
            case 1:
                if (ler_nome("Nome do jogador: ", nome, sizeof(nome)) == 0)
                {
                    if (jogo_adicionar_inicio(&jogo, nome) == 0)
                        printf("Jogador '%s' inserido no inicio.\n", nome);
                    else
                        printf("Erro ao inserir jogador no inicio.\n");
                }
                break;

            case 2:
                if (ler_nome("Nome do jogador: ", nome, sizeof(nome)) == 0)
                {
                    if (jogo_adicionar_fim(&jogo, nome) == 0)
                        printf("Jogador '%s' inserido no final.\n", nome);
                    else
                        printf("Erro ao inserir jogador no final.\n");
                }
                break;

            case 3:
                if (roda_esta_vazia(&jogo.roda))
                {
                    printf("A roda esta vazia.\n");
                }
                else if (ler_nome("Nome do jogador a remover: ", nome, sizeof(nome)) == 0)
                {
                    alvo = buscar_jogador_por_nome(&jogo.roda, nome);
                    if (alvo && roda_remover(&jogo.roda, alvo) == 0)
                        printf("Jogador '%s' removido da roda.\n", nome);
                    else
                        printf("Jogador '%s' nao encontrado.\n", nome);
                }
                break;

            case 4:
                roda_imprimir(&jogo.roda);
                break;

            case 5:
                jogo_executar(&jogo);
                jogo_destruir(&jogo);
                jogo_inicializar(&jogo);
                break;

            case 6:
                jogo_destruir(&jogo);
                printf("A encerrar o programa...\n");
                return 0;

            default:
                printf("Opcao invalida. Escolha entre 1 e 6.\n");
                break;
        }
    }
}