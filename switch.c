#include <stdio.h>
int main()
{
    double a,b;
    int choice;

    printf("Enter the number a and b:");
    scanf("%lf %lf", &a, &b);

    printf("1. Addition\n 2. subtraction\n 3. Multiplication\n 4. Division\n");
    printf("Enter your choice : ");

    scanf("%d",&choice);

    switch (choice)
    {
        case 1:
        printf("Addition: %.2f\n", a+b);
        break;
        case 2:
        printf("Subtraction: %.2f\n", a-b);
        break;
        case 3:
        printf("Multiplication: %.2f\n", a*b);
        break;
        case 4:
        if(b==0)
        {
            printf("Error: cannot be divide by 0");
        }
        else{
        printf("Division: %.2f\n", a/b);
        break;
        }
        default:
        printf("Invalid choice");
        break;
    }
return 0;
}