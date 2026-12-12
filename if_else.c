#include <stdio.h>
int main()
{
    int a,grade;
    printf("enter the mark:");
    scanf("%d",&a);
    if(a>=90)
    {
        printf("grade A\n");
    }
    
    else if(a>=80)
    {
       printf("grade B\n");
    }
    else if(a>=70)
    {
        printf("grade C\n");
    }
    else if(a>=60)
    {
        printf("grade D\n");
    }
    else if(a>=50)
    {
        printf("grade E\n");
    }
    else
    {
        printf("grade F");
    }
    return 0;
}