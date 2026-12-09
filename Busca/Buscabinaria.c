#include <stdio.h>
#include <stdlib.h>

// vetor ORDENADO. Devolve a posição da chave, ou -1
int buscaBinaria(int v[], int n, int chave)
{
    int ini = 0;
    int fim = n - 1;
    while (ini <= fim)
    {
        int meio = (ini + fim) / 2;
        if (v[meio] == chave)
        {
            return meio;
        }
        if (chave < v[meio])
        {
            fim = meio - 1;
        }
        else
        {
            ini = meio + 1;
        }
    }
    return -1;
}

int buscaBinariaRec(int v[], int ini, int fim, int chave)
{
    if (ini <= fim)
    {
        int meio = (ini + fim) / 2;
 
        if (chave == v[meio])
        {
            return meio;
        }
 
        if (chave < v[meio])
        {
            return buscaBinariaRec(v, ini, meio - 1, chave);
        }
        else
        {
            return buscaBinariaRec(v, meio + 1, fim, chave);
        }
    }
    else
    {
        return -1; // região vazia: a chave não está no vetor
    }
}

int main(void)
{
    int valores[] = {2, 5, 8, 12, 16, 23, 38};
    int quantidade = sizeof(valores) / sizeof(valores[0]);
    int chave = 16;

    int posicaoIterativa = buscaBinaria(valores, quantidade, chave);
    int posicaoRecursiva = buscaBinariaRec(valores, 0, quantidade - 1, chave);

    printf("Busca iterativa: chave %d encontrada na posicao %d.\n",
           chave, posicaoIterativa);
    printf("Busca recursiva: chave %d encontrada na posicao %d.\n",
           chave, posicaoRecursiva);

    return 0;
}