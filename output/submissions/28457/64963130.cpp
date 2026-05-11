#include<stdio.h>

long long n,m,w,g,ya,t1,t2;
long long gg[100][5],arr[100],v[100];
long long k=1,shb=0,gk=0,lock=0,p=1,papapa=0;

int main()
{
	scanf("%d %d %d %d",&n,&m,&w,&g);
	for(int i=1; i<=n; i++)
	{
		int x,y;
		scanf("%d %d",&x,&y);
		gg[i][1]=x;
		gg[i][2]=y;
	}
	k=1;
	for(int i=1; i<=4*n-4; i++)
	{
		int x;
		char c;
		if( i%(n-1)==1  )
		{
			arr[i]=-(i/(n-1)+1);
			v[i]=1;
			continue;
		}
		scanf("\n%c",&c);
		if(c=='G')
		{
			arr[i]=-5;
			v[i]=1;
		}
		else
		{
			scanf("%d",&x);
			arr[i]=x;
		}
	}
	scanf("%d",&ya);
	for(int i=1; i<=ya; i++)
	{
		scanf("%d %d",&t1,&t2);
		
		if(lock>0)
		{
			lock--;
			if(t1==t2)
			{
				lock=0;
			}
			continue;
		}
		p=p+t1+t2;
		if(p/(4*n-4)>=1&&p!=4*n-4)
		{
			p=p%(4*n-4);
			m+=w;
		}
		else if(arr[p]==-2)
		{
			lock=3;
		}
		
		else if(arr[p]==-3)
		{
			m+=shb;
			shb=0;
		}
		
		else if(arr[p]==-4)
		{
			p=1;
			m+=w;
		}
		else if(arr[p]==-5)
		{
			gk++;
			if(gk/g>=1&&gk!=g)
			{
				gk=gk%g;
			}
			if(gg[gk][1]==1)
			{
				m+=gg[gk][2];
			}
			else if(gg[gk][1]==2)
			{
				m-=gg[gk][2];
				if(m<0)
				{
					papapa=1;
				}
			}
			else if(gg[gk][1]==3)
			{
				m-=gg[gk][2];
				shb+=gg[gk][2];
				if(m<0)
				{
					papapa=1;
				}
			}
			else if(gg[gk][1]==4)
			{
				p+=gg[gk][2];
				if(p/(4*n-4)>=1&&p!=4*n-4)
				{
					p=p%(4*n-4);
					m+=w;
				}
				
				else if(arr[p]==-2)
				{
					lock=3;
				}
			
				else if(arr[p]==-3)
				{
					m+=shb;
				}
		
				else if(arr[p]==-4)
				{
					p=1;
					m+=w;
				}
				
				if(v[p]==0)
				{
					m-=arr[p];
					if(m<0)
					{
						papapa=1;
					}
					v[p]=1;
				}	
			}
		}
		
		if(v[p]==0)
		{
			m-=arr[p];
			if(m<0)
			{
				papapa=1;
			}
			v[p]=1;
			
		}
	}
	
	
	
	
	
	for(int i=1; i<=4*n-4; i++)
	{
		if(v[i]==0) papapa=1;
	}
	if(papapa==1) printf("LOSE");
	else printf("WIN");
	
	
	
	
	return 0;
}