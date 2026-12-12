#include <stdio.h>
#include<string.h>
int main()
{
    char username[10];
    int password;
    printf("Enter username:");
    scanf("%s", &username);
    if(strcmp(username, "keerthu") == 0)
    {
         printf("Enter password:");
         scanf("%d",&password);
        if(password == 441202)
        {
            printf("Login successful\n");
        }else
        {
            printf("Incorrect password");
        }
    }else{
        printf("Invaild User .. try again");
    }
    return 0;
}