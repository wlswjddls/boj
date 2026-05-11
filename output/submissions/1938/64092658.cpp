#include<stdio.h>

int x[8]={0,0,0,0,1,-1},y[8]={0,0,1,-1,0,0},z[8]={1,-1,0,0,0,0};
int px[7000],py[7000],pz[7000],f=0,s=0;
char arr[53][53];
int brr[53][53][5],ts=0,te=0,sx,sy,ex,ey,n;
int ax,ay,az,opop=0,gg=0;

int main()
{
	
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%s",arr[i]);
		for(int j=0; j<n; j++)
		{
			brr[i][j+1][1]=-1;
			brr[i][j+1][2]=-1;
			if(arr[i][j]=='B')
			{
				f++;
				if(f==2)
				{
					sy=i;
					sx=j+1;
					if(arr[i-1][j]=='B')
					{
						ts=1;
					}
					else
					{
						ts=2;
					}
				}
				
			}
			if(arr[i][j]=='E')
			{
				s++;
				if(s==2)
				{
					ey=i;
					ex=j+1;
					if(arr[i-1][j]=='E')
					{
						te=1;
					}
					else
					{
						te=2;
					}
				}
			}
		}
	}	
	for(int i=1; i<=n; i++)
	{
		for(int j=0; j<n; j++)
		{
			if(i-1<1||i+1>n)
			{
				opop=0;
			}
			else if((arr[i][j]=='0'||arr[i][j]=='B'||arr[i][j]=='E')&&(arr[i-1][j]=='0'||arr[i-1][j]=='B'||arr[i-1][j]=='E')&&(arr[i+1][j]=='0'||arr[i+1][j]=='B'||arr[i+1][j]=='E'))
			{
				brr[i][j+1][1]=0;
			}
			
			if(j-1<0||j>n)
			{
				opop=0;
			}
			else if((arr[i][j]=='0'||arr[i][j]=='E'||arr[i][j]=='B')&&(arr[i][j-1]=='0'||arr[i][j-1]=='E'||arr[i][j-1]=='B')&&(arr[i][j+1]=='0'||arr[i][j+1]=='E'||arr[i][j+1]=='B'))
			{
				brr[i][j+1][2]=0;
			}
		}
	}
	
	
	f=s=1;
	px[f]=sx;
	py[f]=sy;
	pz[f]=ts;
	while(f<=s)
	{
		for(int i=0; i<6; i++)
		{
			gg=0;
			ax=px[f]+x[i];
			ay=py[f]+y[i];
			az=pz[f]+z[i];
			
			if(ax>0 && ax<=n && ay>0 && ay<=n && az>=1 && az<=2 && brr[ay][ax][az]==0)
			{
				if(i==0||i==1)
				{
                    if(brr[ay][ax][az]==-1||brr[ay-1][ax][az]==-1||brr[ay+1][ax][az]==-1)
					{
						gg=1;
					}
				}	
				if(gg==1) continue;
				brr[ay][ax][az]=brr[py[f]][px[f]][pz[f]]+1;
				s++;
				px[s]=ax;
				py[s]=ay;
				pz[s]=az;
			}
		}
		f++;
	}
	printf("%d",brr[ey][ex][te]);
	
}