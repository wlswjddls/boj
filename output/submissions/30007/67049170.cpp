#include<stdio.h>
int t,n,m,k;
int main()
{
    scanf("%d",&t);
    for(int i=0; i<t; i++)
    {
     scanf("%d %d %d",&n,&m,&k);
       printf("%d\n",n*(k-1)+m);
    }
    return 0;
}
