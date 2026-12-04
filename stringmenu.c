#include <stdio.h>
#include <string.h>

void reverse(char s[])
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}

int main()
{
    printf("Name : Niyati\n");
    printf("Roll Number :- 2610990398\n");
    char s1[50], s2[50], temp[100];
    int choice, r;

    printf("\nEnter first string: ");
    scanf("%49s", s1);
    printf("Enter second string: ");
    scanf("%49s", s2);

    printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("Length of first string = %d\n", (int)strlen(s1));
        break;
    case 2:
        strcpy(temp, s1);
        strcat(temp, s2);
        printf("Concatenated string = %s\n", temp);
        break;
    case 3:
        strcpy(temp, s1);
        printf("Copied string = %s\n", temp);
        break;
    case 4:
        r = strcmp(s1, s2);
        if (r == 0)
            printf("Strings are equal\n");
        else if (r < 0)
            printf("First string is smaller\n");
        else
            printf("First string is greater\n");
        break;
    case 5:
        strcpy(temp, s1);
        reverse(temp);
        printf("Reversed string = %s\n", temp);
        break;
    default:
        printf("Invalid choice\n");
    }
    return 0;
}