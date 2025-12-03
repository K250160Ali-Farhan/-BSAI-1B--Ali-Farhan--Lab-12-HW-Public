#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char str1[10],str2[10];
    printf("Enter string 1:");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1, "\n")] = '\0';
    printf("\nEnter string 2:");
    str2[strcspn(str2, "\n")] = '\0';
    fgets(str2,sizeof(str2),stdin);
    char *str3=(char*)calloc((strlen(str1)+strlen(str2)+2),sizeof(char));
    strcpy(str3,str1);
    strcat(str3,str2);
    puts(str3);
    free(str3);
    return 0;
}