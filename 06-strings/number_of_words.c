#include <stdio.h>
#include<string.h>
int num_of_words(char str[100])
{
    int i,j,count=1,len=strlen(str);
    for ( i = 0; i < len; i++)
    {
        if(str[i]==' ')
        {
            count++;
        }
    }
    return count;

}
int main() {
    char str[200];
    
    printf("enter a sentence : \n");
    gets(str);
    int num = num_of_words(str);
    printf("Number of words in the sentence is : %d",num);
    return 0;
}