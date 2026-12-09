#include <stdio.h>
#include <stdlib.h>

// devolve a posição da chave, ou -1 se ela não estiver no vetor
int busca(int v[], int n, int chave)
{
    for (int i = 0; i < n; i++)
    {
        if (v[i] == chave)
        {
            return i;
        }
    }
    return -1;
}

 
int main()
{
    int v[] = {2, 4, 6, 8, 9, 2, 1, 3, 5, 0};
    int n = 10;
    int chave = 5;
 
    printf("Posicao = %d\n", busca(v, n, chave)); // Posicao = 8
    return 0;
}