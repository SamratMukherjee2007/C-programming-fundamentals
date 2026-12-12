#include <stdio.h>

//slice a string from index n to m

void slice(char str[],int n, int m) 
{
    char sliced_str[100];
    int j = 0;
    for (int i = n; i <= m; i++)
    {
        sliced_str[j] = str[i];
        j++;
    }
    sliced_str[j] = '\0';
    puts(sliced_str);
    
}

int main() {

    //input string

    char str[100];
    printf("Enter the string : ");
    gets(str);

    //input slicing range

    int n,m;
    printf("Enter value of n and m : ");
    scanf("%d%d",&n,&m);
    printf("Sliced string is : ");
    
    slice(str,n,m);//function call

    
    
    return 0;
}