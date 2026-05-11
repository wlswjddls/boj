#include<stdio.h>

char arr[100][5],x;
int n;

void aaa(int a)
{
	printf("%c",a+64);
	for(int i=1; i<=2; i++)
	{
		if(arr[a][i]=='.') continue;
		aaa(arr[a][i]-64);
		
	}
}

void bbb(int a)
{
	for(int i=1; i<=2; i++)
	{
		
		if(i==2) printf("%c",a+64);
		if(arr[a][i]=='.') continue;
		bbb(arr[a][i]-64);
		
	}
}

void ccc(int a)
{
	for(int i=1; i<=2; i++)
	{
		if(arr[a][i]=='.') continue;
		ccc(arr[a][i]-64);
		printf("%c",arr[a][i]);
	}
}



int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("\n%c ",&x);
		scanf("%c %c",&arr[x-64][1],&arr[x-64][2]);
		
	}

	aaa(1);
	printf("\n");
	bbb(1);
	printf("\n");
	ccc(1);
	printf("A");
	
	
	return 0;
}