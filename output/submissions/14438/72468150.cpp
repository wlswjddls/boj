#include<stdio.h>

int a,b,c,n,m,mi,sex=1;

int arr[400003];

void tree_find(int s, int e, int p)

{

    if(s>e) return;

    if(b>e||c<s) return;

    

    if(b<=s&&e<=c)

    {

        if(mi>arr[p])

        {

            mi=arr[p];

        }

        

        return;

    }

    

    tree_find(s,(s+e)/2,p*2);

    tree_find((s+e)/2+1,e,p*2+1);

}

int main()

{

    scanf("%d",&n);

    while(sex<n) sex*=2;

    for(int i=1; i<=n; i++)

    {

        scanf("%d",&a);

        int p=sex+i-1;

        

        while(p)

        {

            if(arr[p]==0)

            {

                arr[p]=a;

            }

            else if(arr[p]>a)

            {

                arr[p]=a;

            }

            p/=2;

        }

    }

    scanf("%d",&m);

    for(int i=1; i<=m; i++)

    {

        scanf("%d %d %d",&a,&b,&c);

        if(a==1)

        {

            int p=sex+b-1;

            arr[p]=c;

            p/=2;

            while(p)

            {

                if(arr[p*2+1]>arr[p*2])

                {

                    arr[p]=arr[p*2];

                }

                else if(arr[p*2+1]<=arr[p*2])

                {

                    arr[p]=arr[p*2+1];

                }

                else break;

                p/=2;

            }

        }

        else

        {

            mi=1000000003;

            tree_find(1,sex,1);

            printf("%d\n",mi);

        }

    }

    

    

    return 0;

}