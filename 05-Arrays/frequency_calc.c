#include <stdio.h>


//calculate frequency of any number in an array


int frequency(int arr[],int n,int target)
{
    int freq=0,i;
    for (i = 0; i < n; i++)
    {
        if (arr[i]==target)
        {
            freq++;
        }
        
    }
    return freq;
}

int main() {
    int n,target,i;
    printf("Enter number of elements of array : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements of array : ");
    for  (i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter target element : ");
    scanf("%d",&target);
    int f = frequency(arr,n,target);
    printf("%d occurs %d times in the array",target,f);

    
    return 0;
}