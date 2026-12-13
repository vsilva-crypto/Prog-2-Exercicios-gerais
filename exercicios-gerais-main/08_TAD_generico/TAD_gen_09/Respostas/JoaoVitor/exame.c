#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "exame.h"

/*
    Estrutura do tipo Exame contendo os atributos necessários para a manipulação
*/
struct _Exame
{
    char medico[101];
    char paciente[101];
    char descricao[101];
};

/*
    Função que cria uma exame e retorna o seu endereço de memória
    @param nomeMedico: nome do médico que prescreveu a exame
    @param nomePaciente: nome do paciente para quem a exame foi prescrita
    @param solicitacaoExame: instruções para o uso do medicamento
    @return: endereço de memória da exame criada
*/
Exame *criaExame(char *nomePaciente, char *nomeMedico, char *solicitacaoExame)
{
    Exame *exame = malloc(sizeof(Exame));

    if (exame == NULL)
        return NULL;

    strcpy(exame->paciente, nomePaciente);
    strcpy(exame->medico, nomeMedico);
    strcpy(exame->descricao, solicitacaoExame);

    return exame;
}

/*
    Função que lê os dados de uma exame a partir da entrada padrão de acordo com a especificação
    @return: endereço de memória da exame lida
*/
Exame *leExame()
{
    char medico[101], paciente[101], descricao[101];

    scanf("%[^\n]\n", medico);
    scanf("%[^\n]\n", paciente);
    scanf("%[^\n]\n", descricao);

    Exame *exame = criaExame(paciente, medico, descricao);

    return exame;
}

/*
    Função que calcula o preço de impressão de uma exame de acordo com a especificação
    @param dado: ponteiro genérico para a exame a ser calculada
    @param precoCaractere: preço por caractere utilizado no cálculo
    @return: preço de impressão da exame
*/
float calculaPrecoImpressaoExame(void *dado, float precoCaractere)
{
    Exame *exame = (Exame *)dado;

    int qtdChar = 0; 
    qtdChar += strlen(exame->descricao);
    qtdChar += strlen(exame->medico);
    qtdChar += strlen(exame->paciente);

    return qtdChar * precoCaractere;
}

/*
    Função que imprime uma exame de acordo com a especificação (veja os casos de teste)
    @param dado: ponteiro genérico para a exame a ser impressa
*/
void imprimeExame(void *dado)
{
    Exame *exame = (Exame *)dado;

    printf("- - EXAME - -\n");
    printf("PACIENTE: %s\n", exame->paciente);
    printf("SOLICITACAO: %s\n", exame->descricao);
    printf("MEDICO: %s\n", exame->medico);
    printf("- - - - - - -\n");
}

/*
    Função que desaloca uma exame
    @param dado: ponteiro genérico para a exame a ser desalocada
*/
void desalocaExame(void *dado)
{
    Exame *exame = (Exame *)dado;
    free (exame);
}