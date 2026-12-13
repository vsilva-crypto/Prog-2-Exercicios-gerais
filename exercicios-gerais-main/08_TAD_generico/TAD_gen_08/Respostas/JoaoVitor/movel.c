#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "movel.h"

/**
 * @brief Estrutura representando um Movel.
 */
struct Movel
{
    char nomeMovel[31];
};

/**
 * @brief Cria um novo Movel.
 * @param nome O nome do Movel.
 * @return Um ponteiro para o novo Movel.
 */
tMovel *CriaMovel(char *nome)
{
    tMovel *movel = malloc(sizeof(tMovel));

    if (movel == NULL)
        return NULL;

    strcpy(movel->nomeMovel, nome);

    return movel;
}

/**
 * @brief Destroi um Movel.
 * @param m O Movel a ser destruído.
 */
void DestroiMovel(tMovel *m)
{
    free(m);
}

/**
 * @brief Lê um Movel.
 * @return O Movel lido.
 */
tMovel *LeMovel()
{
    char nome[31];

    scanf("%[^\n]\n", nome);

    tMovel *movel = CriaMovel(nome);

    return movel;
}

/**
 * @brief Imprime o nome do movel.
 * @param m O Movel a ser impresso.
 */
void ImprimeMovel(tMovel *m)
{
    printf("%s\n", m->nomeMovel);
}
