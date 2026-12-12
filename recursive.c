#include <stdio.h>
void tracePhases(int n)
{
    if (n > 3){
        printf("Base case detected %d is > 3: Stopping ...\n", n);
        return;
    }
    printf("Calling Phase : n =%d\n", n);
    tracePhases(n + 1);
    printf("Returning Phase: n =%d\n", n);
}
int main()
{
    tracePhases(1);
    printf("Back in main(). Program finished.\n");
    return 0;
}