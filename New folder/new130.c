#include <stdio.h>

void func(int arr[], int n)
{
    int i, j, temp;
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-1-i; j++)
        {
            if(arr[j+1]<arr[j])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Prices in ascending order : ");
    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int res, n, i, j, k;
    printf("Enter the number of products : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the price of products : \n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    func(arr, n);
    return 0;
}