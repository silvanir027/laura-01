#include <stdio.h>

int main() {
    int V, soma = 0;
    printf("Jogue o dado e fale em qual lado caiu:\n");
 while(soma < 20) {
        printf("Digite em qual lado caiu: ");
     scanf("%d", &V);
        soma += V;
       
        printf("Total: %d\n", soma);
    }

printf("Pronto");

    return 0;
}
