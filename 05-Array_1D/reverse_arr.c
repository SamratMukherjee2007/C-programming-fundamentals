#include <stdio.h>
void rev_arr(int arr[],int sz)
{
    int i;
    for ( i = 0; i < sz; i++)
    {
        swap(arr[i],arr[sz-i]);
    }

}

int main() {
    int i,sz;
    printf("enter size of array : ");
    scanf("%d",&sz);
    int arr[sz];
    printf("enter elements of array : ");
    for (i = 0; i < sz; i++)
    {
        scanf("%d", &arr[i]);
    }
    rev_arr(arr,sz);
    printf("reverse array is : ");
    for ( i = 0; i < sz; i++)
    {
        printf("%d\t",arr[i]);
    }
    

    
    return 0;
}