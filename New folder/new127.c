#include <stdio.h>
int tmarks(int arr[], int n)
{
    int sum, i;
    sum=0;
    for(i=0; i<n; i++)
    {
        sum=sum+arr[i];
    }
    return sum;
}
float amarks(int arr[], int n)
{
    int sum, i;
    float avg;
    sum=0;
    for(i=0; i<n; i++)
    {
        sum=sum+arr[i];
    }
    avg=(float)sum/n;
    return avg;
}
int hmarks(int arr[], int n)
{
    int low, i, j, high, a; 
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                a=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=a;
            }
        }
    }
    high=arr[n-1];
    return high;

}
int lmarks(int arr[], int n)
{
    int low, i, j, high, a; 
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                a=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=a;
            }
        }
    }
    low=arr[0];
    return low;
}
int main()
{
    int i, k;
    scanf("%d", &k);
    int arr[k];
    for(i=0; i<k; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    printf("total marks: %d", tmarks(arr, k));
    printf("\nAverage marks: %.2f", amarks(arr, k));
    printf("\nHighest marks: %d", hmarks(arr, k));
    printf("\nLowest marks: %d", lmarks(arr, k));
    return 0;
}