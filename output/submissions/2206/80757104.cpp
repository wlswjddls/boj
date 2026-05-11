#include<stdio.h>

int n,m;

int arr[1003][1003][5],x[6]={1,-1,0,0},y[6]={0,0,-1,1};

int px[3000003],py[3000003],pz[3000003];

char a[1003];

int main()

{

    int s,f;

    

    scanf("%d %d",&n,&m);

    for(int i=1; i<=n; i++)

    {

        scanf("%s",a);

        for(int j=0; j<m; j++)

        {

            if(a[j]=='0')

            {

                arr[i][j+1][0]=0;

            }

            else

            {

                arr[i][j+1][0]=1;

            }

        }

    }

    s=f=1;

    px[1]=py[1]=pz[1]=1;

    arr[1][1][1]=1;

    while(s>=f)

    {

        int ex,ey;

        for(int i=0; i<4; i++)

        {

            ex=px[f]+x[i];

            ey=py[f]+y[i];

            if(ex>0&&ex<=m&&ey>0&&ey<=n)

            {

                if(arr[ey][ex][0]==0)

                {

                    if(arr[ey][ex][pz[f]]==0)

                    {

                        s++;

                        px[s]=ex;

                        py[s]=ey;

                        pz[s]=pz[f];

                        arr[ey][ex][pz[f]]=arr[py[f]][px[f]][pz[f]]+1;

                    }

                }

                else if(pz[f]==1)

                {

                    if(arr[ey][ex][1]==0)

                    {

                        s++;

                        px[s]=ex;

                        py[s]=ey;

                        pz[s]=2;

                        arr[ey][ex][2]=arr[py[f]][px[f]][1]+1;

                    }

                }

            }

        }

        

        

        f++;

    }

    int ans=0;

    if(arr[n][m][2]==0&&arr[n][m][1]==0)

    {

        printf("-1");

        return 0;

    }

    

    if(arr[n][m][1]!=0&&arr[n][m][2]!=0)
    {
        if(arr[n][m][1]<=arr[n][m][2])
            ans=arr[n][m][1];
        else ans=arr[n][m][2];
    }
    else
    {
        if(arr[n][m][1]<=arr[n][m][2])
            ans=arr[n][m][2];
       else ans=arr[n][m][1];
    }
    

    printf("%d",ans);

    

    return 0;

}