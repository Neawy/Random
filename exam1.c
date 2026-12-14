#include <stdio.h>
int main(){
    double x = 0, t = 1, avg = 0;

    while (t <= 10){
        printf("\n No %.0lf : ", t);
        if(scanf("%lf", &x) != 1){
            printf("a Number mf \n ");
            return 1;
        }
        else if(x < 0){
            x = 0;
        }else {
        t += 1;
        avg += x;
        }
    }
    printf("\n%lf avg = ", avg/10);
    return 0;
}
