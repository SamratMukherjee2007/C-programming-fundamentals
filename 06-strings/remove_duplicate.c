#include <stdio.h>
#include<string.h>
void remove_duplicate(char str[100])
{
    int i,j,len=strlen(str);
    for ( i = 0; i < len; i++)
    {
        for ( j = 0; i < len; i++)
        {
            if(j==i)
            {
                continue;
            }
            else if(str[i]==str[j])
            {
                str[j]=str[j+1];
            }
        }
        
    }
    
}
int main() {
    char str[100];
    printf("Enter a string : ");
    gets(str);
    remove_duplicate(str);
    printf("The updated string is : ");
    puts(str);
    return 0;
}