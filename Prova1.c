#include <stdio.h>
int main(){
    int A, B;
    char expressao;
    scanf("%d %c %d", &A, &expressao, &B);
    double X;
    scanf("%lf", &X);
    switch (expressao){
    
    case'+':
        X = A + B;
        printf("Resultado %.2lf\n", X);
    case'-':
        X = A - B;
        printf("Resultado %.2lf\n", X);
        break;
    case'*':
        X = A * B;
        printf("Resultado %.2lf\n", X);
        break;
    case'/':
        X = A / B;
        if(B != 0)
        printf("Resultado %.2lf\n", X);
        break;
    default:
        break;
    }
    return 0;
}