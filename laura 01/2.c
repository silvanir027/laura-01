#include <stdio.h>

int main() {
    int n, i, soma = 0;
 printf("Insira o valor de n ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        soma += i * i;
    }
 printf("A soma e: %d\n", soma);

    return 0;
    
}
