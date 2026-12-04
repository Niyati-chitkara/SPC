#include <stdio.h>
int main()
{
    printf("Name :- Niyati\nRoll Number :- 2610990398\n");
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0))
    {
        case 1:
        {
            printf("%d is positive", num);
            break;
        }
        case -1:
        {
            printf("%d is negative", num);
            break;
        }
        case 0:
        {
            printf("The number is zero");
            break;
        }
        default:
        {
            printf("Invalid input");
        }
    }
    return 0;
}