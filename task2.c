#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    int n;
    printf("Enter number of characters:");
    scanf("%d",&n);
    char *str=(char*)calloc(n,sizeof(char));
    while(getchar()!='\n');
    printf("Enter string:");
    fgets(str,n,stdin);
    strrev(str);
    puts(str);
    free(str);
    return 0;
}