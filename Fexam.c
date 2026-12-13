#include <stdio.h>

int main(){
    double N1,N2,N3;
    printf("Input mark1:");

    if(scanf("%lf", &N1) != 1){
        printf("Fuck you");
        return 1;
    }else {
        printf("\nInput mark2:");

        if(scanf("%lf", &N2) != 1){
            printf("fuck you");
            return 1;
        }else {
            printf("\nInput mark3: ");
        if(scanf("%lf", &N3) != 1){
            printf("fuck u");
            return 1;
        } else {
            printf("%lf",(N1 + N2 + N3)/3 );
        }
    }
    } 
 return 0;
}