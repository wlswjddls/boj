#include<stdio.h>

int arr[303][303],x[9]={1,2,2,1,-1,-2,-2,-1},y[9]={2,1,-1,-2,2,1,-1,-2},fx[90003],fy[90003];

int main()
{
	int f=1,s=1,sx,sy,ex,ey,t,a,ax,ay;
	
	scanf("%d",&t);
	for(int l=1; l<=t; l++)
	{
		for(int i=0; i<=300; i++)
		{
			for(int j=0; j<=300; j++)
				arr[i][j]=0;
		}
		
		scanf("%d",&a);
		a--;
		scanf("%d %d",&sx,&sy);
		scanf("%d %d",&ex,&ey);
		fx[1]=sx;
		fy[1]=sy;
		arr[sx][sy]=1;
		f=s=1;
		while(f<=s)
		{
			for(int i=0; i<8; i++)
			{
				ax=fx[f]+x[i];
				ay=fy[f]+y[i];
				if(ax<0 || ax>a || ay<0 || ay>a || arr[ax][ay]!=0) continue;
				s++;
				fx[s]=ax;
				fy[s]=ay;
				arr[ax][ay]=arr[fx[f]][fy[f]]+1;
			}
			f++;
		}
		printf("%d\n",arr[ex][ey]-1);
		
		
	}
	
	
	return 0;
}