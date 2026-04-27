#include <stdio.h>
#include <stdlib.h>

int main()
{
    int matriz[3][3];

    int linha;
    int coluna;

    for (linha = 0; linha < 3; linha++)
    {
        for (coluna = 0; coluna < 3; coluna++)
        {
            printf("Digite valor para [%d][%d]: ", linha, coluna);
            scanf("%d", &matriz[linha][coluna]);
        }
        printf("\n");
    }

    for (linha = 0; linha < 3; linha++)
    {
        for (coluna = 0; coluna < 3; coluna++)
        {
            printf("%d", matriz[linha][coluna]);
        }
        printf("\n");
    }

    return 0;
}
