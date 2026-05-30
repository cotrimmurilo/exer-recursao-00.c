#include <stdio.h>

void imprimirInvertida(char *str) {
    if (*str == '\0') {
        return;
    }

    imprimirInvertida(str + 1);
    putchar(*str);
}

int main() {
    char str[100];

    printf("Digite uma string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
    }

    printf("String invertida: ");
    imprimirInvertida(str);
    printf("\n");

    return 0;
}