#include <stdio.h>
#include <stdlib.h>

int OndecolocarRA(int v[], int ini, int fim,int Ra){
    if(ini<=fim){
    int meio = (ini+fim)/2;
    if(Ra<v[meio]){
        fim=meio-1;
        return OndecolocarRA(v,ini,fim,Ra);
    }else{
        ini=meio+1;
        return OndecolocarRA(v,ini,fim,Ra);
    }
    }else{
        return ini;
    }
} 
