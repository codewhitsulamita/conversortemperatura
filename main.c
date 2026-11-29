#include <stdio.h>

int main() {
    float valorc; 
    float resultado;

    printf("Digite a temperatura em Celsius : ");
    scanf("%f", &valorc);
        resultado = valorc * 9 /5 + 32 ;

        printf("A temperatatura em Farenhaint é %.1f\n", resultado);
    return 0;
}
