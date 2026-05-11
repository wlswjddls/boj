#include<stdio.h>
int main()
{
    int T, m, n;
	long long tm = 0;
    scanf("%d", &T);
    for (int k = 0; k < T; k++)
    {
    	scanf("%d %d", &n, &m);
        tm=1;
       	for(int i=0; i<n; i++)
		{
			tm*=m-i; 
			tm/=1+i;
		}
		printf("%lld\n", tm);
    }
    return 0;
}