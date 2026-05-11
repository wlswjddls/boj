#include<stdio.h>
int main()
{
    int T, N[33], M[33];
	long long tm = 0;
    scanf("%d", &T);
    for (int i = 0; i < T; i++)
    {
        scanf("%d %d", &N[i], &M[i]);
    }
    for (int k = 0; k < T; k++)
    {
        tm=1;
       	for(int i=0; i<N[k]; i++)
		{
			tm*=M[k]-i; 
			tm/=1+i;
		}
		printf("%lld\n", tm);
    }
    return 0;
}