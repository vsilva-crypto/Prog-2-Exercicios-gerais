#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "encaminhamento.h"

/*
    Estrutura do tipo Encaminhamento contendo os atributos necessários para a manipulação
*/
struct _Encaminhamento
{
    char medico[101];
    char paciente[101];
    char especialidade[51];
    char motivo[201];
};

/*
    Função que cria um Encaminhamento e retorna o seu endereço de memória
    @param nomeMedico: nome do médico que prescreveu a Encaminhamento
    @param nomePaciente: nome do paciente para quem a Encaminhamento foi prescrita
    @param especialidade: Especialidade a ser encaminhada
    @param Motivo: Motivo do encaminhamento
    @return: endereço de memória da Encaminhamento criada
*/
Encaminhamento *criaEncaminhamento(char *especialidade, char *nomePaciente, char *nomeMedico, char *motivo)
{
    Encaminhamento *encaminhamento = malloc(sizeof(Encaminhamento));

    if (encaminhamento == NULL)
        return NULL;

    strcpy(encaminhamento->especialidade, especialidade);
    strcpy(encaminhamento->paciente, nomePaciente);
    strcpy(encaminhamento->medico, nomeMedico);
    strcpy(encaminhamento->motivo, motivo);

    return encaminhamento;
}

/*
    Função que lê os dados de uma Encaminhamento a partir da entrada padrão de acordo com a especificação
    @return: endereço de memória da Encaminhamento lida
*/
Encaminhamento *leEncaminhamento()
{
    char medico[101], paciente[101], especialidade[51], motivo[201];

    scanf("%[^\n]\n", medico);
    scanf("%[^\n]\n", paciente);
    scanf("%[^\n]\n", especialidade);
    scanf("%[^\n]\n", motivo);

    Encaminhamento *encaminhamento = criaEncaminhamento(especialidade, paciente, medico, motivo);

    return encaminhamento;
}

/*
    Função que calcula o preço de impressão de uma Encaminhamento de acordo com a especificação
    @param dado: ponteiro genérico para a Encaminhamento a ser calculada
    @param precoCaractere: preço por caractere utilizado no cálculo
    @return: preço de impressão da Encaminhamento
*/
float calculaPrecoImpressaoEncaminhamento(void *dado, float precoCaractere)
{
    Encaminhamento *encaminhamento = (Encaminhamento *)dado;

    int qtdChar = 0; 
    qtdChar += strlen(encaminhamento->paciente);
    qtdChar += strlen(encaminhamento->medico);
    qtdChar += strlen(encaminhamento->motivo);
    qtdChar += strlen(encaminhamento->especialidade);

    return qtdChar * precoCaractere;
}

/*
    Função que imprime uma Encaminhamento de acordo com a especificação (veja os casos de teste)
    @param dado: ponteiro genérico para a Encaminhamento a ser impressa
*/
void imprimeEncaminhamento(void *dado)
{
    Encaminhamento *encaminhamento = (Encaminhamento *)dado;

    printf("- - ENCAMINHAMENTO - -\n");
    printf("PACIENTE: %s\n", encaminhamento->paciente);
    printf("ESPECIALIDADE: %s\n", encaminhamento->especialidade);
    printf("MOTIVO: %s\n", encaminhamento->motivo);
    printf("MEDICO: %s\n", encaminhamento->medico);
    printf("- - - - - - - - - - - -\n");
}

/*
    Função que desaloca uma Encaminhamento
    @param dado: ponteiro genérico para a Encaminhamento a ser desalocada
*/
void desalocaEncaminhamento(void *dado)
{
    Encaminhamento *encaminhamento = (Encaminhamento *)dado;
    free(encaminhamento);
}
