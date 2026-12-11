#include <stdio.h>
#include<string.h>
int count_vowel(char str[])
{
    int count = 0, i;
    
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            count++;
        }
    }
    return count;
}
int main()
{
    char str[200];
    printf("Enter a string : ");
    gets(str);
    
    printf("Number of vowel in the string is : %d \nNumber of consonants in the string is : %d ",count_vowel(str),(strlen(str)-count_vowel(str)));

    return 0;
}