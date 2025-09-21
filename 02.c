#include <stdio.h>

int main(){
    char is_on ='Y', color='G' ;
    printf("Does the power supply to the signal is on ? (Y/N) : \n");
    scanf("%c",&is_on);
    if(is_on!='Y'&&is_on!='y'){
        printf("Signal Off.");
        return 0;
    }
    printf("What is the signal color ? (R,Y,G) : \n");
    scanf(" %c",&color);
    if(color!='R'&&color!='Y'&&color!='G'){
        printf("Invalid color inputed.");
        return 0;
    }
    printf("%s",color=='G'? "Go":(color=='Y'?"Caution":"Stop"));
    return 0;
}