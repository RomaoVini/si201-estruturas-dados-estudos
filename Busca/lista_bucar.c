int busca(Lista *li, int chave)
{
    for (No *aux = li->ini; aux != NULL; aux = aux->prox)
    {
        if (aux->valor == chave)
        {
            return 1;
        }
    }
    return 0;
}

// busca a chave dentro do vetor com n elementos.
// se encontrou, devolve a primeira posição i tal que v[i] == chave.
// se não encontrou, devolve -1.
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
 
// calcula quantos elementos de v1 estão também em v2
int interseccao(int v1[], int n1, int v2[], int n2)
{
    int size = 0;
    for (int i = 0; i < n1; i++)
    {
        int chave = v1[i];
        if (busca(v2, n2, chave) >= 0)
        {
            size++;
        }
    }
    return size;
}