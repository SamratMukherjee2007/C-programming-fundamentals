#include <stdio.h>
void rev_str(char str[]) {
    char rev[200];
    int len = 0,i;
    for ( i = 0; str[i] != '\0'; i++)
    {
        len++;
    }
    for ( i = 0; i < len; i++)
    {
        rev[i]=str[len-i-1];
    }
    printf("The reversed string is : ");
    puts(rev);
}    
int main() {
    char str[200];
    printf("Enter a string : ");
    gets(str);
    rev_str(str);
    return 0;
}