#include <stdio.h>

struct da

{

    int x,y;

}arr[400003];

int a,b,c,n,m,sex=1,t;

void tree_find_x(int s, int e, int p)

{

    if(s>e) return;

    if(b>e||c<s) return;

    

    if(b<=s&&e<=c)

    {

        t+=arr[p].x;

        

        return;

    }

    

    tree_find_x(s,(s+e)/2,p*2);

    tree_find_x((s+e)/2+1,e,p*2+1);

}

void tree_find_y(int s, int e, int p)

{

    if(s>e) return;

    if(b>e||c<s) return;

    

    if(b<=s&&e<=c)

    {

        t+=arr[p].y;

        

        return;

    }

    

    tree_find_y(s,(s+e)/2,p*2);

    tree_find_y((s+e)/2+1,e,p*2+1);

}

int main()

{

    scanf("%d",&n);

    while(sex<n) sex*=2;

    for(int i=1; i<=n; i++)

    {

        scanf("%d",&a);

        int p=sex-1+i;

        if(a%2==1)

        {

            while(p)

            {

                arr[p].y++;

                p/=2;

            }

        }

        else

        {

            while(p)

            {

                arr[p].x++;

                p/=2;

            }

        }

    }

    scanf("%d",&m);

    for(int i=1; i<=m; i++)

    {

        scanf("%d %d %d",&a,&b,&c);

        if(a==1)

        {

            if(c%2==0)

            {

                if(arr[b+sex-1].y==1)

                {

                    int p=b+sex-1;

                    while(p)

                    {

                        arr[p].y--;

                        arr[p].x++;

                        p/=2;

                    }

                }

            }

            else

            {

                if(arr[b+sex-1].x==1)

                {

                    int p=b+sex-1;

                    while(p)

                    {

                        arr[p].x--;

                        arr[p].y++;

                        p/=2;

                    }

                }

            }

        }

        else if(a==2)

        {

            t=0;

            tree_find_x(1,sex,1);

            printf("%d\n",t);

        }

        else

        {

            t=0;

            tree_find_y(1,sex,1);

            printf("%d\n",t);

        }

    }

    

    return 0;

}

