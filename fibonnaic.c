#include <stdio.h>
int main()
{
    printf("Name :- Niyati\nRoll Number :- 2610990398\n");
    int n, i, first, second, next;
    printf("Enter the number of terms : ");
    scanf("%d", &n);
    first = 0;
    second = 1;
    printf("Fibonacci series : ");
    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    return 0;
}