#include<stdio.h>

int arr[2][100003],n,m[100000],c[100000];

int main()
{
    scanf("%d",&n);
    for(int i=1; i<=n; i++)
    {
        scanf("%d",&m[i]);
        for(int j=0; j<=1; j++)
        {
            for(int k=1; k<=m[i]; k++)
                scanf("%d",&arr[j][k]);
        }
        for(int j=2; j<=m[i]; j++)
        {
            if(arr[j%2][j-1]>arr[j%2][j-2]) arr[(j+1)%2][j]+=arr[j%2][j-1];
            else arr[(j+1)%2][j]+=arr[j%2][j-2];
            if(arr[(j+1)%2][j-1]>arr[(j+1)%2][j-2]) arr[j%2][j]+=arr[(j+1)%2][j-1];
            else arr[j%2][j]+=arr[(j+1)%2][j-2];
        }
        if(arr[0][m[i]]>arr[1][m[i]]) c[i]=arr[0][m[i]];
        else c[i]=arr[1][m[i]];
    }
    for(int i=1; i<=n; i++)
        printf("%d\n",c[i]);

    return 0;
}
