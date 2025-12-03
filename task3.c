#include<stdio.h>
#include<stdlib.h>
struct students
{
    int id;
    int marks;
};
void getinp(struct students s[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("Enter student %d id:",i+1);
        scanf("%d",&s[i].id);
        
        printf("\nEnter student %d marks:",i+1);
        scanf("%d",&s[i].marks);
    }
}
void putout(struct students s[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(s[i].marks>=75)
        {
            printf("Student ID:%d",s[i].id);
            printf("\nMarks:%d\n\n",s[i].marks);
        }
        
    }
}
int main()
{
    int n;
    printf("Enter number of students:");
    scanf("%d",&n);
    struct students *s=(struct students*)calloc(n,sizeof(struct students));
    getinp(s,n);
    putout(s,n);
}