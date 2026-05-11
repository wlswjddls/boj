#include<stdio.h>

int n, arr[10005], c = 0, s,b,m;

int main()
{
	scanf("%d %d %d", &n,&b,&m);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[i]);
	}
	s = 1;
    if(b<=m)
    {
        printf("%d",n*b);
    }
    else
    {
	while (s <= n)
	{
		if (arr[s] > 0)
		{
			if (s + 1 <= n && arr[s + 1] >= arr[s] && arr[s + 2] >= arr[s + 1] && s + 2 <= n)
			{
				c += b+2*m;
				arr[s + 1]--;
				arr[s + 2]--;
			}
			else if (s + 1 <= n && arr[s + 1] >= arr[s])
			{
					arr[s + 1]--;
					c += b+m;
			}
			else c += b;

			arr[s]--;
		}

		if (arr[s] == 0) s++;

	}
	printf("%d", c);
    }
	return 0;
}