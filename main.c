#include <stdio.h>
#include <math.h>
#include <locale.h>
#include <windows.h>

int main(void)
{
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "pt-BR.UTF-8");

    int opr;
    double n1, n2, result;

    printf("============ Calculadora ============\n");
    printf("Digite um número: \n\n");
    scanf("%lf", &n1);

    printf("============ Calculadora ============\n");
    printf("Digite um número: \n");
    scanf("%lf", &n2);

    printf("============ Calculadora ============\n");
    printf("Digite a operação que deve ser feita entre eles:\n");
    printf("1 - Soma\n");
    printf("2 - Subtração\n");
    printf("3 - Multiplicação\n");
    printf("4 - Divisão\n");
    scanf("%i", &opr);


    switch (opr){
        case 1:
        result = n1+n2;
        printf("A soma entre eles é: %.2lf\n", result);
        break;

        case 2:
        result = n1-n2;
        printf("A subtração entre eles é: %.2lf\n", result);
        break;

        case 3:
        result = n1*n2;
        printf("A multiplicação entre eles é: %.2lf\n", result);
        break;

        case 4:
         if (n2 == 0) {
        printf("Erro: divisão por zero!\n");
        } else {
        result = n1 / n2;
        printf("A divisão entre eles é: %.2lf\n", result);
        }
        break; 

        default:
        printf("Digite um valor válido!\n");
        }

    system("pause"); 
    return 0;
}
