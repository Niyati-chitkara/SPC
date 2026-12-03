#include <stdio.h>
int func(int arr[], int n, int k)
{
    int i;
    for(i=0; i<n; i++)
    {
        if(arr[i]==k)
        {
            return i+1;
        }
    }
    return -1;
}

int main()
{
    int res, n, i, j, k;
    printf("Enter the number of enployees : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of array : \n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the salary to search : ");
    scanf("%d", &k);
    res=func(arr, n, k);
    if(res == -1)
    {
        printf("Salary not found ");
    }
    else
    {
        printf("Salary found at %d", res);
    }
    return 0;
}