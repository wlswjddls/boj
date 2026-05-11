#include <stdio.h>
int n,m,a[100];
double k,l;
int main()
{
    scanf("%d %d",&n,&m);
    for(int i=1; i<=m; i++)
    {
        scanf("%lf",&k);
       
        
        k/=n;
        k=k*100;
        if(k<=4)a[i]=1;
       else if(k<=11) a[i]=2;
        else if(k<=23) a[i]=3;
       else if(k<=40) a[i]=4;
        else if(k<=60) a[i]=5;
        else if(k<=77) a[i]=6;
        else if(k<=89) a[i]=7;
        else if(k<=96) a[i]=8;
        else a[i]=9;
    }
    for(int i=1; i<=m; i++)
        printf("%d ",a[i]);
    return 0;
}