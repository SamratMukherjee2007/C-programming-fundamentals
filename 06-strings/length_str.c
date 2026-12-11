#include<stdio.h>
//Length of a string without library functions
int len_str(char str[]) {
    int i,len =0;
    for (i = 0; str[i] != '\0'; i++)
    {
        len++;
    }
    return len;

}
int main() {
    char str[200];
    printf("Enter a string : ");
    gets(str);
    printf("Length of the string is : %d",len_str(str));
    return 0;
}
