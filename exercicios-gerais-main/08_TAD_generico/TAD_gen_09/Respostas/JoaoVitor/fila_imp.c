#include <stdlib.h>
#include "fila_imp.h"
#include "documento.h"

typedef struct
{
    void *dado;
    func_ptr_imprime imprime;
    func_ptr_calculaPreco calculaPreco;
    func_ptr_desaloca desaloca;    
} docFila;

/*
    Estrutura do tipo FilaImp contendo os atributos necessários para a manipulação
*/
struct _FilaImp
{
    docFila *docs;
    int tam;
};

/*
    Função que cria uma fila de impressão e retorna o seu endereço de memória
    @return: endereço de memória da fila de impressão criada
*/
FilaImp *criaFilaImp()
{
    FilaImp *fila = malloc(sizeof(FilaImp));

    if (fila == NULL)
        return NULL;

    fila->docs = NULL;
    fila->tam = 0;

    return fila;
}

/*
    Função que desaloca uma fila de impressão
    @param f: ponteiro para a fila de impressão a ser desalocada
*/
void desalocaFilaImp(FilaImp *f)
{
    for (int i = 0; i < f->tam; i++)
        f->docs[i].desaloca(f->docs[i].dado);

    free(f->docs);
    free(f);
}

/*
    Função que insere um documento na fila de impressão de acordo com a especificação
    @param f: ponteiro para a fila de impressão onde o documento será inserido
    @param dado: ponteiro genérico para o dado do documento a ser inserido
    @param imprime: ponteiro para a função de impressão do dado do documento genérico
    @param desaloca: ponteiro para a função de desalocação do dado do documento genérico
    @param calculaPreco: ponteiro para a função de cálculo do preço do dado do documento genérico
*/
void insereDocumentoFilaImp(FilaImp *f, void *dado, func_ptr_imprime imprime,
                            func_ptr_desaloca desaloca, func_ptr_calculaPreco calculaPreco)
{
    docFila *temp = realloc(f->docs, (f->tam + 1) * sizeof(docFila));

    if (temp == NULL)
        return;

    f->docs = temp;

    f->docs[f->tam].dado = dado;
    f->docs[f->tam].calculaPreco = calculaPreco;
    f->docs[f->tam].imprime = imprime;
    f->docs[f->tam].desaloca = desaloca;

    f->tam++;
}

/*
    Função que retorna a quantidade de documentos na fila de impressão
    @param f: ponteiro para a fila de impressão
    @return: quantidade de documentos na fila de impressão
*/
int quantidadeDocumentosNaFilaImp(FilaImp *f)
{
    return f->tam;
}

/*
    Função que calcula o preço total de impressão de todos os documentos na fila de impressão
    @param f: ponteiro para a fila de impressão
    @param precoCaractere: preço por caractere utilizado no cálculo
    @return: preço total de impressão da fila
*/
float precoTotalImpressaoFilaImp(FilaImp *f, float precoCaractere)
{
    float valor = 0.0;
    
    for (int i = 0; i < f->tam; i++)  
        valor += f->docs[i].calculaPreco(f->docs[i].dado, precoCaractere);

    return valor;
}

/*
    Função que imprime toda a fila de impressão
    Obviamente, se não houver elementos na fila, a função não deve fazer nada.
    @param f: ponteiro para a fila de impressão
*/
void imprimeFilaImp(FilaImp *f)
{
    for (int i = 0; i < f->tam; i++)
        f->docs[i].imprime(f->docs[i].dado);
}