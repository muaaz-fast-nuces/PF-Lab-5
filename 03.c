#include <stdio.h>
#include <math.h>
int main(){
    int a=0,b=0,c=0 ;
    printf("Input the coeffecients (a, b & c) of the quadratic equation on ? : \n");
    int is_valid = scanf("%d %d %d",&a,&b,&c);
    if(is_valid==0){
        printf("Invalid input.");
        return 0;
    }
    int dis = (b*b) - (4*a*c);
    if(dis == 0) printf("One real root");
    else if(dis > 0){ 
        float sqr_dis = round(sqrt(dis));
        if(dis == (sqr_dis*sqr_dis) ) printf("Two rational real roots ");
        else printf("Two irrational real roots");
    }
    else printf("Imaginary roots");
    return 0;
}