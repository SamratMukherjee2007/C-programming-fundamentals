#include <stdio.h>

//append elements of second array to the first array


void merge_arr(int arr1[100],int arr2[100],int n,int m)
{
    int i;
    for (i = 0; i < m; i++)
    {
        arr1[n+i]=arr2[i];
    }
    
}

int main() {
    int arr1[100],arr2[100],n,m,i;

    //taking size input

    printf("enter size of two array (n,m) : ");
    scanf("%d%d",&n,&m);

    //taking array elements input

    printf("enter elements of first array : ");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter elements of second array : ");
    for ( i = 0; i < m; i++)
    {
        scanf("%d",&arr2[i]);
    }
    
    
    merge_arr(arr1,arr2,n,m); //function call
    
    printf("Merged array is : ");
    for (int i = 0; i < m+n; i++)
    {
        printf("%d\t",arr1[i]);
    }
    
    return 0;
}
