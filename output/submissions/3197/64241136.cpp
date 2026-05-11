#include<stdio.h>
#include<vector>
#include <stdlib.h>

using namespace std;

vector <int> px[1503],py[1503],bpx[1503],bpy[1503];
char sen[1503];
int arr[1503][1503],brr[1503][1503],x[6]={0,0,-1,1},y[6]={1,-1,0,0};
int n,m,f,s,ex,ey,g=0,k=1,t=100000,si=0,bf=0;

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
				arr[j+1][i]=1;
				brr[j+1][i]=0;
				px[1].push_back(j+1);
				py[1].push_back(i);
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
				bpx[1].push_back(j+1);
				bpy[1].push_back(i);
			}
		}
	}
	
	while(k)
	{
		
		f=0;
		while(f<bpx[k].size())
		{
			bf=0;
			for(int i=0; i<4; i++)
			{
				ex=bpx[k][f]+x[i];
				ey=bpy[k][f]+y[i];
				if(ex>0&&ex<=m && ey>0&&ey<=n)
				{
					if(arr[ex][ey]>0&&brr[ex][ey]==0)
					{
						brr[ex][ey]=brr[bpx[k][f]][bpy[k][f]];
						bpx[k].push_back(ex);
						bpy[k].push_back(ey);
					}
					else if(arr[ex][ey]==-1)
					{
						bf=1;
					}
				}
			}
			if(bf==1)
			{
				bpx[k+1].push_back(bpx[k][f]);
				bpy[k+1].push_back(bpy[k][f]);				
			}
			f++;
		}
		f=0;
		while(f<px[k].size())
		{
			for(int i=0; i<4; i++)
			{
				
				ex=px[k][f]+x[i];
				ey=py[k][f]+y[i];
		
				if(ex>0&&ex<=m && ey>0&&ey<=n)
				{
					if(brr[px[k][f]][py[k][f]]>0&&brr[ex][ey]>0&&brr[ex][ey]!=brr[px[k][f]][py[k][f]])
					{
						if(arr[ex][ey]==arr[px[k][f]][py[k][f]])
						{
							if(t>arr[ex][ey]-1) t=arr[ex][ey]-1;
						}
						else
						{
							if(t>max(arr[ex][ey],arr[px[k][f]][py[k][f]])-1) t=max(arr[ex][ey],arr[px[k][f]][py[k][f]])-1;
						}
						g=1;
					}
					if(arr[ex][ey]==-1)
					{
						arr[ex][ey]=k+1;
						brr[ex][ey]=0;
					
						px[k+1].push_back(ex);
						py[k+1].push_back(ey);
						
					}
				}
			}
			f++;
		}
		
		if(g==1) break;
		k++;
	}
	
	
	
	printf("%d",t);
	
	
	return 0;
}
// arr배열과 brr배열의 bfs를 따로 만들어 