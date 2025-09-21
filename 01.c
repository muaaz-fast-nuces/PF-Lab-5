#include <stdio.h>

int main(){
    float age = 0 ;
    printf("Enter your age : \n");
    int is_valid = scanf("%f",&age);
    if(is_valid!=0||age<=0){
        printf("Invalid input");
        return 0;
    }
    if(age<5) printf("Free"); 
    else if (age>65)printf("Discount");
    else printf("Standard");
    
    return 0;
}