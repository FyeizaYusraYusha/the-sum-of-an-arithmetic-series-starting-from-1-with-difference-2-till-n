#include<stdio.h>
int main()
{
    int s,c,n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    s=0;
    for(c=1;c<=n;c=c+2)
    {
        s=s+c;
    }
    printf("The sum is: %d",s);
}