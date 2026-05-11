#include<iostream>
#include<queue>
#include<vector>

using namespace std;

int n;
int board[23][23][403];

struct pos
{
	int x;
	int y;
	int z;

	//po(int _x, int _y, int _z) : x(_x), y(_y), z(_z) {}
};

queue<pos> p;


int main()
{
	vector<pos> move = { {1,0,0},{-1,0,0},{0,1,0},{0,-1,0},{0,0,1},{0,0,-1} };


	cin >> n;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			cin >> board[i][j][0];
			if (board[i][j][0] == 9)
			{
				p.push({ i,j,0 });
				
			}
		}
	}

	while (!p.empty())
	{
		pos e;
		for (const pos& mo : move)
		{
			e.x = mo.x + p.front().x;
			e.y = mo.y + p.front().y;
			e.z = mo.z + p.front().z;

			cout << e.x << e.y << e.z << "\n";
		}
		
		p.pop();
	}



	return 0;
}