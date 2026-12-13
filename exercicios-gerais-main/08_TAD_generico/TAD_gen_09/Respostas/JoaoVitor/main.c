#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "documento.h"
#include "fila_imp.h"
#include "receita.h"
#include "encaminhamento.h"
#include "exame.h"

int main()
{
    char opcao[20];
    float precoCaractere;

    scanf ("%f\n", &precoCaractere);

    FilaImp *fila = criaFilaImp();

    while(scanf("%s\n", opcao) == 1)
    {
        if(!strcmp(opcao, "FIM"))
            break;  
        
        else if(!strcmp(opcao, "RECEITA"))
        {
            Receita *receita = leReceita();
            insereDocumentoFilaImp(fila, receita, imprimeReceita, desalocaReceita, calculaPrecoImpressaoReceita);
        }

        else if(!strcmp(opcao, "ENCAMINHAMENTO"))
        {
            Encaminhamento *encaminhamento = leEncaminhamento();
            insereDocumentoFilaImp(fila, encaminhamento, imprimeEncaminhamento, desalocaEncaminhamento, calculaPrecoImpressaoEncaminhamento);
        }

        else if(!strcmp(opcao, "EXAME"))
        {
            Exame *exame = leExame();
            insereDocumentoFilaImp(fila, exame, imprimeExame, desalocaExame, calculaPrecoImpressaoExame);
        }

        else if(!strcmp(opcao, "QUANTIDADE"))
            printf("- QUANTIDADE DE DOCUMENTOS NA FILA: %d\n", quantidadeDocumentosNaFilaImp(fila));

        else if(!strcmp(opcao, "PRECO"))
            printf ("- PRECO TOTAL DA FILA: R$ %.2f\n", precoTotalImpressaoFilaImp(fila, precoCaractere));

        else if (!strcmp(opcao, "IMPRIME"))
            imprimeFilaImp(fila);
    }

    desalocaFilaImp(fila);

    return 0;
}