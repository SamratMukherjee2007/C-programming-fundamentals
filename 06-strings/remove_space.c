#include <stdio.h>
#include<string.h>
//remove spaces
void remove_space(char str[100])
{
    int  i=0,j=0;
    for ( i = 0; str[i] != '\0'; i++)
    {
        if(str[i]!=' ')
        {
            str[j]=str[i];
            j++;
        }
        
    }
    str[j] ='\0';
    
}
int main() {
    char str[100];
    printf("Enter a string : ");
    gets(str);
    remove_space(str);
    printf("The updated string is : ");
    puts(str);
    return 0;
}