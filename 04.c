#include <stdio.h>
#include <string.h>

int main(){ 
    char username[4] = "ali" ,input_username[10]="";
    char password[9] = "abcd1234", input_password[16] ="";
    printf("Enter username \n");
    scanf("%s",input_username);    
    if(strncmp(username,input_username,3)==0){
        getchar();
        printf("Enter password \n");
        scanf("%s",input_password);
        if(strncmp(password,input_password,sizeof(password)-1)!=0){
            printf("Incorrect password");
        }
        else printf("Logined successfully");
    }
    else printf("username not found");

    return 0;
}