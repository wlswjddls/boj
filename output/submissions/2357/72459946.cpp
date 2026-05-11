#include <stdio.h>

struct da

{

    int x,y;

    

}arr[400003];

int n,m,a,b,sex=1;

int ma,mi;

void tree_find(int s, int e, int p)

{

    if(s>e) return;

    if(a>e||b<s) return;

    

    if(a<=s&&e<=b)

    {

        if(ma<arr[p].x) ma=arr[p].x;

        return;

    }

    

    tree_find(s,(s+e)/2,p*2);

    tree_find((s+e)/2+1,e,p*2+1);

}

void tree_find_mi(int s, int e, int p)

{

    if(s>e) return;

    if(a>e||b<s) return;

    

    if(a<=s&&e<=b)

    {

        if(mi>arr[p].y) mi=arr[p].y;

        return;

    }

    

    tree_find_mi(s,(s+e)/2,p*2);

    tree_find_mi((s+e)/2+1,e,p*2+1);

}

int main()

{

    scanf("%d %d",&n,&m);

    printf("\n");

    while(sex<n) sex*=2;

    

    for(int i=1; i<=n; i++)

    {

        scanf("%d",&arr[sex+i-1].x);

        arr[sex+i-1].y=arr[sex+i-1].x;

        int p=sex+i-1;

        

        while(p/2!=1)

        {

           if(arr[p/2].x<arr[p].x)

           {

               arr[p/2].x=arr[p].x;

               p/=2;

           }

           else

           {

               break;

           }

        }

        

        p=sex+i-1;

        

        while(p/2!=1)

        {

           if(arr[p/2].y>arr[p].y||arr[p/2].y==0)

           {

               arr[p/2].y=arr[p].y;

               p/=2;

           }

           else

           {

               break;

           }

        }

    }

    

    for(int i=1; i<=m; i++)

    {

        scanf("%d %d",&a,&b);

        ma=0;

        mi=1000000003;

        tree_find(1,sex,1);

        tree_find_mi(1,sex,1);

        printf("%d %d\n",mi,ma);

    }

    

    return 0;

}

