#include<stdio.h>
#include<algorithm>

using namespace std;

int n,a[103],l=0,k,m,p=0;

int main()
{
	scanf("%d",&n);
	for(int i=1; i<=n; i++)
	{
		scanf("%d",&a[i]);
	}
	sort(a+1,a+n+1);
	for(int i=n; i>n-42; i--)
	{
		if(i<=0) break;
		
		if(a[i]>=250) p+=5;
		else if(a[i]>=200) p+=4;
		else if(a[i]>=140) p+=3;
		else if(a[i]>=100) p+=2;
		else if(a[i]>=60) p+=1;
		
		l+=a[i];
	}
	printf("%d %d",l,p);
	
	return 0;
}