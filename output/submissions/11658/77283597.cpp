#include <stdio.h>

#include <algorithm>

#include <vector>

using namespace std;

vector<int> xPosition,yPosition;

long long sx,sy,ex,ey,total;

int n,m,sex=1;

long long arr[3000][3000];

void queryUpdate(int x, int y, int p,int pp)

{

    if(x<1 || y<1) return;

    arr[y][x]+=p;

    arr[y][x]-=pp;

    if(x>=sex) queryUpdate(x,y/2,p,pp);

    queryUpdate(x/2,y,p,pp);

}

void querySumY(int s, int e, int p)

{

    if(s>ey || e<sy) return;

    if(s>e) return;

    

    if(sy<=s&&e<=ey)

    {

        yPosition.push_back(p);

        return;

    }

    querySumY(s,(s+e)/2,p*2);

    querySumY((s+e)/2+1,e,p*2+1);

}

void querySumX(int s, int e, int p)

{

    if(s>ex || e<sx) return;

    if(s>e) return;

    

    if(sx<=s&&e<=ex)

    {

        xPosition.push_back(p);

        return;

    }

    querySumX(s,(s+e)/2,p*2);

    querySumX((s+e)/2+1,e,p*2+1);

    

}

int main()

{

    scanf("%d %d",&n,&m);

    while(sex<n)

    {

        sex*=2;

    }

    for(int i=1; i<=n; i++)

    {

        for(int j=1; j<=n; j++)

        {

            int x,y,p;

            x=j+sex-1;

            y=i+sex-1;

            scanf("%d",&p);

            queryUpdate(x,y,p,0);

        }

    }

    for(int i=1; i<=m; i++)

    {

        int x;

        scanf("%d",&x);

        if(x==1)

        {

            int s=0;

            total=0;

            scanf("%d %d %d %d",&sx,&sy,&ex,&ey);

            querySumX(1,sex,1);

            querySumY(1,sex,1);

            for(int j=0; j<xPosition.size(); j++)

            {

                for(int k=0; k<yPosition.size(); k++)

                {

                    total+=arr[yPosition[k]][xPosition[j]];

                }

            }

            xPosition.clear();

            yPosition.clear();

            printf("%d\n",total);

        }

        else

        {

            int cx,cy,p;

            scanf("%d %d %d",&cx,&cy,&p);

            queryUpdate(cx+sex-1,cy+sex-1,p,arr[cy+sex-1][cx+sex-1]);

        }

    }

    return 0;

}