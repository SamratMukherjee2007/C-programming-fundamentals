#include <stdio.h>

int main() {
    int i,sz,sum=0;
    printf("enter size of array : ");
    scanf("%d",&sz);
    int arr[sz];
    printf("Enter elements of array : ");
    //taking array elements as inputs
    for (i = 0; i < sz; i++)
    {
        scanf("%d",&arr[i]);
    }
    //calculate sum and avg
    for (i = 0; i < sz; i++)
    {
        sum+=arr[i];
    }
    float avg = sum/sz;
    printf("Sum of elements of the array is : %d\naverage of elements of the array is : %f",sum,avg);
    return 0;
}
