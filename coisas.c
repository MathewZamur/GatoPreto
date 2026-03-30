#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret;
    int guess;
    int attempts = 0;

    srand(time(NULL));
    secret = rand() % 100 + 1;

    printf("Bem-vindo ao Jogo de Adivinhar o Numero!\n");
    printf("Eu pensei em um numero entre 1 e 100.\n");
    printf("Qual e o seu palpite? ");

    do {
        scanf("%d", &guess);
        attempts++;

        if (guess > secret) {
            printf("Muito alto! Tente um numero menor: ");
        } else if (guess < secret) {
            printf("Muito baixo! Tente um numero maior: ");
        } else {
            printf("Parabens! Voce acertou o numero %d em %d tentativas!\n", secret, attempts);
        }
    } while (guess != secret);

    return 0;
}

