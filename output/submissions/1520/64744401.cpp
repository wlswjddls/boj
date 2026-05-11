#include <iostream>
#include <array>
using namespace std;

array<array<int, 504>, 504> arr{};
array<array<int, 504>, 504> mem{};
bool visited[504][504]{};

int n, m;

int checkX[6]{ 1, -1, 0, 0 }, checkY[6]{ 0, 0, 1, -1 };


int down(int x, int y) {
	

	if (x == n && y == m)
		return 1;
visited[x][y] = true;
	int sum = 0;
	for (int i = 0; i < 4; i++)
	{
		int px = x + checkX[i];
		int py = y + checkY[i];

		if (px > 0 && py > 0 && px <= n && py <= m
			&& arr[x][y] > arr[px][py]) {

			if (mem[px][py] == 0 && visited[px][py] == false) {
				sum += down(px, py);
			}
			else {
				sum += mem[px][py];
			}
		}
	}
	
	return mem[x][y] = sum;


}


int main() {

	cin >> m >> n;

	for (int y = 1; y <= m; y++)
	{
		for (int x = 1; x <= n; x++)
		{
			scanf("%d", &arr[x][y]);
		}
	}

	cout << down(1, 1);

}