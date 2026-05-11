#include <stdio.h>
int n,m;
double k,l;
int main()
{
    scanf("%d %d",&n,&m);
    for(int i=1; i<=m; i++)
    {
        scanf("%lf",&k);
       
        k=k*100;
        k/=m;
        if(k<=4)printf("1 ");
       else if(k<=11) printf("2 ");
        else if(k<=23) printf("3 ");
       else if(k<=40) printf("4 ");
        else if(k<=60) printf("5 ");
        else if(k<=77) printf("6 ");
        else if(k<=89) printf("7 ");
        else if(k<=96) printf("8 ");
        else printf("9 ");
    }
    return 0;
}