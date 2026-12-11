#include <stdio.h>
int check_palindrome(char str[]){
    int key = 0,i,len=0;
    for(i=0;str[i]!='\0';i++) {
        len++;
    }
    for (i = 0; i <= len/2; i++)
    {
        if(str[i]!=str[len-i-1])
        {
            key=1;
        }
    }
    
    return key;
}
int main() {
    char str[200];
    printf("Enter a string : ");
    gets(str);
    int check = check_palindrome(str);
    if (check==0)
    {
        printf("%s is Palindrome",str);
    }
    else
    {
        printf("%s is not a Palindrome",str);
    }
    return 0;
}