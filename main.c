#include <stdio.h>

void converter_de_decimal(int numero, int base)
{
    int contador = 0;
    char resultados[32];
    char simbolos[] = "0123456789ABCDEF";

    if (numero == 0)
    {
        printf("0");
    }

    while (numero > 0)
    {
        resultados[contador] = simbolos[numero % base];
        contador++;
        numero /= base;
    }

    for (int i = contador - 1; i >= 0; i--)
    {
        printf("%c", resultados[i]);
    }

    printf("\n");
}
int main()
{
    int numero, base;

    printf("=== CONVERSÃO DE DECIMAL PARA OUTRAS BASES === \n");
    printf("Digite o número! \n");
    scanf("%d", &numero);
    printf("Digite a base! \n");
    scanf("%d", &base);

    converter_de_decimal(numero, base);
    return 0;
}