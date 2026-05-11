#include <stdio.h>

#include <algorithm>

using namespace std;

struct da

{

    int maxSum,ma;

}arr[400003],total;

int n,sex=1,m;

void queryUpdate(int p)

{

    if(p<1) return;

    arr[p].maxSum=max(arr[p*2].maxSum, max(arr[p*2+1].maxSum, arr[p*2].ma+arr[p*2+1].ma) );

    arr[p].ma=max(arr[p*2].ma,arr[p*2+1].ma);

    

    queryUpdate(p/2);

}

void queryMaxSum(int s, int e, int p, int sx, int ex)

{

    if(s>ex || e<sx) return;

    if(sx<=s && e<=ex)

    {

        total.maxSum=max(total.maxSum, max(arr[p].maxSum, arr[p].ma+total.ma) );

        total.ma=max(total.ma,arr[p].ma);

        

        return;

    }

    

    queryMaxSum(s,(s+e)/2,p*2,sx,ex);

    queryMaxSum((s+e)/2+1,e,p*2+1,sx,ex);

}

int main()

{

    scanf("%d",&n);

    while(sex<n)

    {

        sex*=2;

    }

    for(int i=1; i<=n; i++)

    {

        int a;

        scanf("%d",&a);

        arr[i+sex-1].maxSum=a;

        arr[i+sex-1].ma=a;

        queryUpdate((i+sex-1)/2);

    }

    scanf("%d",&m);

    for(int i=1; i<=m; i++)

    {

        int x,p,a;

        scanf("%d %d %d",&x,&p,&a);

        if(x==1)

        {

            arr[p+sex-1].maxSum=a;

            arr[p+sex-1].ma=a;

            queryUpdate((p+sex-1)/2);

        }

        else

        {

            total.ma=0;

            total.maxSum=0;

            queryMaxSum(1,sex,1,p,a);

            printf("%d\n",total.maxSum);

        }

        

    }

    

    

    return 0;

}