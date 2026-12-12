#include <stdio.h>
int main()
{
    int i, a, sum=0;
    printf("Enter the positive numbers: ");
    scanf("%d", &a);
    if(a < 0)
    {
        printf("Invaild number");
    }
    for(int i=1; i<=a; i++)
    {
        printf("%d", i);
        sum +=i;
    }
    printf("\nsum: %d\n", sum);
    return 0;

}