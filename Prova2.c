#include <stdio.h>
int main(){
    int idade;
    scanf("%d", &idade);
    if(0 < idade && idade < 12){
        printf("Voce e uma crianca\n");
    }
    else if(12 <= idade && idade < 18)
        printf("Voce e um(a) adolescente\n");
    
    else if(18 <= idade && idade < 60)
        printf("Voce e um(a) adulto(a)\n");
    
    else if(60 <= idade)
        printf("Voce e um(a) idoso(a)\n");
    
    return 0;
}