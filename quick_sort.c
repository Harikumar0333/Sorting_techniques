#include<stdio.h>
int partition(int* arr,int first,int last);
int main()
{
    int arr[] = {5,3,6,4,1};
    int first = 0;
    int last = 5;

    if(first < last)
    {
        int loc = partition(arr,first,last);

        partition(arr,first,loc-1);
        partition(arr,loc+1,last);
    }
    for(int i = 0 ; i<5;i++)
    {
        printf("%d\n",arr[i]);
    }


}
int partition(int *arr,int first,int last)
{
    int first1= first;
    int pivot = arr[first];

    while(first < last)
    {
        while(arr[first] <= pivot)
            first++;

        while(arr[last] > pivot)
            last--;

        if(first < last)
            {
                int temp = arr[first];
                arr[first] = arr[last];
                arr[last] = temp;
            }
    }

    int temp = arr[last];
    arr[last] = arr[first1];
    arr[first1] = temp;
    
    return last;
}