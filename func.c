#include <stdio.h>
int Arithmetic( int a, int b)
{
    int c, d, e;
    float f;
    c = a + b;
    d = a - b;
    e = a * b;
    printf("Addition: %d\n", c);
    printf("Subtraction: %d\n", d);
    printf("Multiplication: %d\n", e);
    if(b == 0)
    {
        printf("not divisble by 0");
    }else{
        f = (float)a / b;
        printf("Division: %.2f\n",f);
    }
}
int main()
{
    int v1, v2;
    printf("Enter the two values:");
    scanf("%d %d", &v1, &v2);
    Arithmetic(v1, v2);
    return 0;


}