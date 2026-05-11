#include <stdio.h>

#include <algorithm>

using namespace std;

struct da

{

    int x,p,o;

}a[100003];

bool cmd1(da a,da b)

{

    return a.x<b.x;

}

bool cmd2(da a, da b)

{

    return a.p<b.p;

}

int n,sex=1,sx,ex,t,y;

int arr[400003];

void tree_find(int s, int e, int p)

{

    if(s>e||sx>ex) return;

    if(s>ex||e<sx) return;

    

    if(sx<=s&&e<=ex)

    {

        t=max(arr[p],t);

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

        a[i].o=i;

    }

    sort(a+1,a+n+1,cmd1);

    for(int i=1; i<=n; i++)

    {

        scanf("%d",&y);

        a[y].p=i;

    }

    sort(a+1,a+n+1,cmd2);

    for(int i=1; i<=n; i++)

        printf("%d %d %d\n",a[i].x,a[i].p,a[i].o);

    

    for(int i=1; i<=n; i++)

    {

        t=0;

        sx=1,ex=a[i].o;

        tree_find(1,sex,1);

        t++;

        int k=a[i].o+sex-1;

        while(k)

        {

            arr[k]=max(arr[k],t);

            k/=2;

        }

    }

    printf("%d",arr[1]);

    

    

    return 0;

}