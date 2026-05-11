#include<stdio.h>
#include<vector>

using namespace std;

vector <int> px[1503],py[1503];
char sen[1503];
int arr[1503][1503],brr[1503][1503],x[6]={0,0,-1,1},y[6]={1,-1,0,0};
int n,m,f,s,ex,ey,g=0,k=1,t=0;

int main()
{
	scanf("%d %d",&n,&m);
	
	f=1;
	s=0;
	for(int i=1; i<=n; i++)
	{
		scanf("%s",sen);
		for(int j=0; j<m; j++)
		{
			if(sen[j]=='.')
			{
				arr[j+1][i]=0;
			}
			else if(sen[j]=='X')
			{
				arr[j+1][i]=-1;
			}
			else if(sen[j]=='L')
			{
				arr[j+1][i]=1;
				s++;
				brr[j+1][i]=s;
				px[1].push_back(j+1);
				py[1].push_back(i);
			}
			
		}
	}
	while(k)
	{
		f=0;
		while(f<px[k].size())
		{
			for(int i=0; i<4; i++)
			{
				ex=px[k][f]+x[i];
				ey=py[k][f]+y[i];
				if(ex>0&&ex<=m && ey>0&&ey<=n)
				{
					if(brr[ex][ey]!=0&&brr[ex][ey]!=brr[px[k][f]][py[k][f]])
					{
						if(arr[ex][ey]==arr[px[k][f]][py[k][f]])
						{
							t=arr[ex][ey]-1;
						}
						else t=arr[px[k][f]][py[k][f]];
						g=1;
						break;
					}
					if(arr[ex][ey]==0)
					{
						arr[ex][ey]=arr[px[k][f]][py[k][f]];
						brr[ex][ey]=brr[px[k][f]][py[k][f]];
						px[k].push_back(ex);
						py[k].push_back(ey);
					}
					else if(arr[ex][ey]==-1)
					{
						arr[ex][ey]=arr[px[k][f]][py[k][f]]+1;
						brr[ex][ey]=brr[px[k][f]][py[k][f]];
						px[k+1].push_back(ex);
						py[k+1].push_back(ey);
						
					}
				}
				if(g==1) break;
			}
			if(g==1) break;
			f++;
		}
		if(g==1) break;
		k++;
	}
	
	
	printf("%d",t);
	
	
	return 0;
}