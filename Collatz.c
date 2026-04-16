#include <stdio.h>
#include <conio.h>

int main() {
    int n, passos = 0;

    printf("Digite um numero inteiro positivo\n");
    scanf("%d", &n);

    printf("Sequencia de Collatz:\n");

    while (n != 1) {
        printf("%d -> ", n);

        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }

        passos++;
    }

    printf("1\n");
    printf("Total de passos: %d\n", passos);

    getch();
}