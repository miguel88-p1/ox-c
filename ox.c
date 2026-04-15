#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    // Verifica se o usuário passou o argumento
    if (argc < 2) {
        printf("Uso: %s <numero>\n", argv[0]);
        return 1;
    }

    // Converte a string do argumento para inteiro
    int num = atoi(argv[1]);

    if (num % 2 == 0) {
        printf("Você digitou %d, que é par, então a letra é O\n", num);
    } else {
        printf("Você digitou %d, que é ímpar, então a letra é X\n", num);
    }

    return 0;
    printf("criado por: Miguel de Mello");
}