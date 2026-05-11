#include <stdio.h>

int main(void)
{
    int n,m,i,j,a;
    scanf("%d %d",&n, &m);
    if(n<=m)
        a=n;
    else a=m;
    for(i=a; i>0; i--)
    {
        if(n%i==0 && m%i==0)
            break;
    }
    printf("%d\n%d",i,n*m/i);
}
