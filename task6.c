#include<stdio.h>
int digitalroot(int n)
{
    int d;
    int sum=0;
    if(n<10)
    {
        return n;
    }
    while(n>0)
    {
        d=n%10;
        sum+=d;
        n=n/10;
    }
    return digitalroot(sum);
}
int main()
{
    int num=9875;
    int sum;
    int root=digitalroot(num);
    printf("digital root = %d",root);
    return 0;
}