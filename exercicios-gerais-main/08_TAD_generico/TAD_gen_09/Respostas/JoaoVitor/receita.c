#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "receita.h"
/*
    Estrutura do tipo Receita contendo os atributos necessários para a manipulação
*/
struct _Receita
{
    char medicamento[101];
    char paciente[101];
    char medico[101];
    char instrucoes[201];
};

/*
    Função que cria uma receita e retorna o seu endereço de memória
    @param nomeMedicamento: nome do medicamento prescrito na receita
    @param nomePaciente: nome do paciente para quem a receita foi prescrita
    @param nomeMedico: nome do médico que prescreveu a receita
    @param instrucoes: instruções para o uso do medicamento
    @return: endereço de memória da receita criada
*/
Receita *criaReceita(char *nomeMedicamento, char *nomePaciente, char *nomeMedico, char *instrucoes)
{
    Receita *receita = malloc(sizeof(Receita));

    if (receita == NULL)
        return NULL;

    strcpy(receita->medicamento, nomeMedicamento);
    strcpy(receita->paciente, nomePaciente);
    strcpy(receita->medico, nomeMedico);
    strcpy(receita->instrucoes, instrucoes);

    return receita;
}

/*
    Função que lê os dados de uma receita a partir da entrada padrão de acordo com a especificação
    @return: endereço de memória da receita lida
*/
Receita *leReceita()
{
    char medicamento[101], paciente[101], medico[101], instrucoes[201];

    scanf("%[^\n]\n", medico);
    scanf("%[^\n]\n", paciente);
    scanf("%[^\n]\n", medicamento);
    scanf("%[^\n]\n", instrucoes);

    Receita *receita = criaReceita(medicamento, paciente, medico, instrucoes);

    return receita;
}

/*
    Função que calcula o preço de impressão de uma receita de acordo com a especificação
    @param dado: ponteiro genérico para a receita a ser calculada
    @param precoCaractere: preço por caractere utilizado no cálculo
    @return: preço de impressão da receita
*/
float calculaPrecoImpressaoReceita(void *dado, float precoCaractere)
{
    Receita *receita = (Receita *)dado;

    int qtdChar = 0; 
    qtdChar += strlen(receita->instrucoes);
    qtdChar += strlen(receita->medicamento);
    qtdChar += strlen(receita->paciente);
    qtdChar += strlen(receita->medico);

    return qtdChar * precoCaractere;
}

/*
    Função que imprime uma receita de acordo com a especificação (veja os casos de teste)
    @param dado: ponteiro genérico para a receita a ser impressa
*/
void imprimeReceita(void *dado)
{
    Receita *receita = (Receita *)dado;

    printf("- - RECEITA - -\n");
    printf("MEDICAMENTO: %s\n", receita->medicamento);
    printf("PACIENTE: %s\n", receita->paciente);
    printf("INSTRUCOES: %s\n", receita->instrucoes);
    printf("MEDICO: %s\n", receita->medico);
    printf("- - - - - - - -\n");
}

/*
    Função que desaloca uma receita
    @param dado: ponteiro genérico para a receita a ser desalocada
*/
void desalocaReceita(void *dado)
{
    Receita *receita = (Receita *)dado;
    free(receita);
}
