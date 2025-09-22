#include <stdio.h>
#include <stdlib.h> 
#include <time.h>   

int main() {
    int alvo, chute;

        srand(time(NULL));
    alvo = rand() % 50 + 1;
    printf("chute um numero de 1 a 50.\n");

    do {
    printf("Digite seu chute: ");
        scanf("%d", &chute);
    if(chute < alvo) {
        printf("Chute mais alto!\n");
     } else if(chute > alvo) {
        printf("Chute mais baixo!\n");
     }
    } while(chute != alvo);

    printf("Voce acertou\n");

    return 0;
}
