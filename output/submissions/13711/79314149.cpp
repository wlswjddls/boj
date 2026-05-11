#include <stdio.h>

#include <algorithm>

using namespace std;

struct da

{

    int x,p;

}a[100003];

bool cmd1(da a,da b)

{

    return a.x<b.x;

}

int n,sex=1,sx,ex,t;

int arr[400003];

void tree_find(int s, int e, int p)

{

    if(s>e) return;

    if(s>ex||e<sx) return;

    

    if(sx<=s&&e<=ex)

    {

        t+=arr[p];

        return;

    }    

    

    tree_find(s,(s+e)/2,p*2);

    tree_find((s+e)/2+1,e,p*2+1);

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

        scanf("%d",&a[i].x);

    }

    for(int i=1; i<=n; i++)

    {

        scanf("%d",&a[i].p);

    }

    sort(a,a+n+1,cmd1);

    for(int i=1; i<=n; i++)

    {

        t=1;

        sx=1,ex=a[i].p-1;

        tree_find(1,sex,1);

        int k=a[i].p+sex-1;

        while(k)

        {

            arr[k]=max(arr[k],t);

            k/=2;

        }

    }

    printf("%d",arr[1]);

    

    

    return 0;

}