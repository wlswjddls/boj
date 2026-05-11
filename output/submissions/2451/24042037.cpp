//진정인 모둠2451
#include<stdio.h>

int n,x,arr[3003][3003],ma[3003],c[3003],brr[3003],g[3003],a=1,b;

int main()
{
//    freopen("input.txt","r",stdin);
//    freopen("output.txt","w",stdout);

    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            scanf("%d",&x);
            if(x==0) break;
            if(x>i) arr[i][x]=1;
        }
    }
    for(int i=1; i<=n; i++)
    {
        for(int j=i+1; j<=n; j++)
            arr[i][j]+=arr[i][j-1];
        ma[i]=10000000;
    }
    for(int i=1; i<=n; i++)
    {
        for(int j=i-2; j>=1; j--)
            arr[j][i]+=arr[j+1][i];
    }

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=i; j++)
        {
            if(ma[i]>(((i-j)*(i-j+1)/2)-arr[j][i])+(arr[1][i]-arr[1][j-1]-arr[j][i])+ma[j-1])
            {
                c[i]=c[j-1]+1;
                g[i]=j-1;
                ma[i]=(((i-j)*(i-j+1)/2)-arr[j][i])+(arr[1][i]-arr[1][j-1]-arr[j][i])+ma[j-1];
            }
        }
    }
    printf("%d\n",ma[n]);
    printf("%d ",c[n]);
    b=n;
    while(1)
    {
        if(g[b]==0)
        {
            brr[a]=b;
            break;
        }
        brr[a]=b-g[b];
        a++;
        b=g[b];
    }
    for(int i=a; i>=1; i--)
    {
        printf("%d ",brr[i]);
    }




    return 0;
}
