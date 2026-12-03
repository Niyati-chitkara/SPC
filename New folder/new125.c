//arrays with functions with size pre defined in function
#include <stdio.h>
void parr(int arr[5], int n)
{
    for(int i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[]= {1, 2, 3, 4, 5};
    parr(arr, 5);
    return 0;
}