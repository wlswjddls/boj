#include<stdio.h>

#include<algorithm>

#include <climits>

using namespace std;

#define ll long long

int n,d,sex=1;

ll sx,ex,ma,s,a;

ll arr[400005];

void treeFind(int s ,int e, int p)

{

    if(ex<s||sx>e) return;

    if(sx<=s&&e<=ex)

    {

        if(ma<arr[p])ma=arr[p];

        

        return;

    }

    

    treeFind(s,(s+e)/2,p*2);

    treeFind((s+e)/2+1,e,p*2+1);

}

int main()

{

    for(int i=0; i<400003; i++)

    {

        arr[i]=LLONG_MIN;

    }

    scanf("%d %d",&n,&d);

    while(n>sex) sex*=2;

    for(int i=1; i<=n; i++)

    {

        scanf("%lld",&a);

        sx=max(1,i-d);

        ex=i-1;

        ma=LLONG_MIN;

        treeFind(1,sex,1);

        if(ma<0) ma=0;

        ma+=a;

        int p=i+sex-1;

        while(p)

        {

            arr[p]=max(ma,arr[p]);

            p/=2;

        }

    }

    ma=LLONG_MIN;

    sx=n+1-d;

    ex=n;

    treeFind(1,sex,1);

    

    sx=1;

    ex=d;

    treeFind(1,sex,1);

    

    printf("%lld",ma);

    

    return 0;

}