#include <stdio.h>

int main(){
    int n1, n2, soma;
    int *ptx;
    int *pty;
    int *somaptr;

    ptx = &n1;
    pty = &n2;
    somaptr = &soma;

    printf("Informe o primeiro valor : ");
    scanf("%d" , ptx);

    printf("Informe o primeiro valor : ");
    scanf("%d" , pty);

    *somaptr = *ptx + *pty;

    printf("A soma dos valores é: %d" , *somaptr);

    return 0;

}