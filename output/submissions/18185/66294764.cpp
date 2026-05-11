#include<stdio.h>

int n, arr[10005], c = 0, s;

int main()
{
	scanf("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		scanf("%d", &arr[i]);
	}
	s = 1;
	while (s <= n)
	{
		if (arr[s] > 0)
		{
			if (s + 1 <= n && arr[s + 1] >= arr[s] && arr[s + 2] >= arr[s + 1] && s + 2 <= n)
			{
				c += 7;
				arr[s + 1]--;
				arr[s + 2]--;
			}
			else if (s + 1 <= n && arr[s + 1] >= arr[s])
			{
					arr[s + 1]--;
					c += 5;
			}
			else c += 3;

			arr[s]--;
		}

		if (arr[s] == 0) s++;

	}
	printf("%d", c);
	return 0;
}