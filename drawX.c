#include <stdio.h>

int main()
{
    int xSize = 0;

    printf("Introduz o tamanho do X: ");scanf(" %d",&xSize);


    for(int row = 0; row < xSize; row++)
    {
        for(int column = 0; column<xSize; column++)
        { 
            if(row == 0 || row == xSize-1 || column == 0 || column == xSize-1)
            {
                printf("#");
            }
            else if(column == row || (column+row) == xSize-1)
                    {
                printf("x");
                        }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}

/* exemplo grafico da malha e onde os # entra
 * seguindo a regra do codigo os # entram quando o x e y ou são iguais 
 * ou a soma deles é igual ao valor do tamanho -1(já que começamos a contar do 0)
 *   0  1  2  3  4 
 * 0[#][ ][ ][ ][#]
 * 1[ ][#][ ][#][ ]
 * 2[ ][ ][#][ ][ ]
 * 3[ ][#][ ][#][ ]
 * 4[#][ ][ ][ ][#]
 *
 * aqui está um exemplo de um x com dimensão 5
 * representado a logica explicada de igualdade de coluna e linha é igual a um #
 * e a soma de linha e coluna igual ao tamanho menos 1 é igual a #
 * * */
