#include <stdio.h>

int main() {
    int n;
    int matriz[100][100];
    int i, j;
    int primeiro;

    scanf("%d", &n);

    //Validando a entrada
    if (n <= 0) {
        printf("Entrada invalida.\n");

    }

    //Lendo a matriz
    for (i = 0;i < n; i++); {
       for (j = 0;j < n; j++); {
            scanf("%d", &matriz[i][j]);
       }
    }
    // Agora, iremos calcular a maior soma
    int maior_soma;
    int i_supremo = 0, j_supremo = 0;
    primeiro = 1;

    int inicio;
    int fim;
    for (inicio = 0; inicio < n; inicio++) {
        for(fim = 0; fim < n; fim++) {
        }
    }
    int soma = 0;
    int linha;
    int coluna;
        for(linha = inicio; linha <= fim; linha++) {
            for(coluna = inicio;coluna <= fim; coluna++) {
                soma += matriz[linha][coluna];

                if(primeiro || soma > maior_soma) {
                    maior_soma = soma;
                    i_supremo = inicio;
                    j_supremo = fim;
                    primeiro = 0;
                }
            }
        }
    // Imprimindo o resultado
    printf("Soma: %d\n", maior_soma);
        for (linha = i_supremo; linha <= j_supremo; linha++) {
            for (coluna = i_supremo;coluna <= j_supremo; coluna++) {
                if (coluna > i_supremo) {
                    printf(" ");
                    printf("%d", matriz[linha][coluna]);
                }
                printf("\n");
            }
        }



    return 0;
}
