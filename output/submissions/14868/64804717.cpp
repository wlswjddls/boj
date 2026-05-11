#include<stdio.h>
#include<vector>

using namespace std;

vector<int> px[2005],py[2005],dpx[2005],dpy[2005];
int arr[2003][2003],brr[2003][2003],x[6]={1,-1,0,0},y[6]={0,0,1,-1},v[2003][2003];
int hx,hy,n,k,s,p=0,ex,ey,f;

int main()
{
	scanf("%d %d",&n,&k);
	p-=k;
	for(int i=1; i<=k; i++)
	{
		scanf("%d %d",&hx,&hy);
		px[1].push_back(hx);
		py[1].push_back(hy);
		v[hx][hy]=1;
		arr[hx][hy]=1;
		
	}
	dpx[1].push_back(hx);
	dpy[1].push_back(hy);
	brr[hx][hy]=1;
	f=1;
	p++;
	
	
	
	s=0;
	while(dpx[1].size()-1>=s)
	{
		for(int i=0; i<4; i++)
		{
			ex=dpx[1][s]+x[i];
			ey=dpy[1][s]+y[i];
			if(ex>0&&ex<=n&&ey>0&&ey<=n&&brr[ex][ey]==0)
			{
				if(arr[ex][ey]!=0)
				{
					p+=v[ex][ey];
					brr[ex][ey]=1;
					dpx[1].push_back(ex);
					dpy[1].push_back(ey);
				}
			}
		}
		s++;
	}
	if(p==0) f=0;
	
	while(p<0)
	{
		s=0;
		while(px[f].size()-1>=s)
		{
			for(int i=0; i<4; i++)
			{
				ex=px[f][s]+x[i];
				ey=py[f][s]+y[i];
				if(ex>0&&ex<=n&&ey>0&&ey<=n&&arr[ex][ey]==0)
				{
					arr[ex][ey]=1;
					px[f+1].push_back(ex);
					py[f+1].push_back(ey);
				}
			}
			s++;
		}
		
		
		s=0;
		while(dpx[f].size()-1>=s)
		{
			for(int i=0; i<4; i++)
			{
				ex=dpx[f][s]+x[i];
				ey=dpy[f][s]+y[i];
				if(ex>0&&ex<=n&&ey>0&&ey<=n&&brr[ex][ey]==0)
				{
					if(arr[ex][ey]!=0)
					{
						p+=v[ex][ey];
						brr[ex][ey]=f;
						dpx[f].push_back(ex);
						dpy[f].push_back(ey);
					}
					else
					{
						dpx[f+1].push_back(dpx[f][s]);
						dpy[f+1].push_back(dpy[f][s]);
					}
				}
			}
			s++;
		}
		if(p>=0) break;
		f++;
	}

	printf("%d",f);
	
	
	
	return 0;
}