#include<stdio.h>
#include<string.h>
//Frequency of a character of a string
int frequency(char str[100],char n)
{
    int freq=0,i;
    for (i = 0; i < strlen(str); i++)
    {
        if(str[i]==n)
        {
            freq++;
        }
    }
    return freq;
}
int main() 
{
    char str[100];
    char n;
    printf("enter a string : ");
    gets(str);
    printf("Enter target element : ");
    scanf(" %c",&n);
    printf("Frequency of %c in the string is %d",n,frequency(str,n));
    return 0;
    
}