#include<stdio.h>
#include<string.h>
int palindrome(char str[],int i,int j)
{
    if(i>=j)
    {
        return 1;
    }
    if(str[i]!=str[j])
    {
        return 0;
    }
    return palindrome(str,i+1,j-1);
}
int main()
{
    int res;
    char str[]="madam";
    int i=0,j=strlen(str)-1;
    res=palindrome(str,i,j);
    if(res)
    {
        printf("Given word is palindrome");
    }
    else
    {
        printf("Not a palindrome");
    }
    return 0;

}