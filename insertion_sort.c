#include<stdio.h>
int main()
{
    int arr[] = { 5,4,9,2,1};
    int key,j;
    for(int i=1;i<5;i++)
    {
        key = arr[i];
        j = i-1;
        while(j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
    for(int i=0;i<5;i++)
    {
        printf("%d\n",arr[i]);
    }
}