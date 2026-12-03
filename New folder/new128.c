#include <stdio.h>
void func(int arr[], int n, int k)
{
    int i, j=1;
    for(i=0; i<n; i++)
    {
        if(arr[i]==k)
        {
            j=0;
            printf("Salary found at index id %d", i+1);
        }
    }
    if(j)
    {
        printf("Salary not found");
    }
}

int main()
{
    int n, i, j, k;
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
    func(arr, n, k);
    return 0;
}