#include <iostream>
#include <stack>
#include <stdio.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    stack<int> v;
    v.push(0);
    stack<int> vNum;
    vNum.push(0);
    vNum.push(0);

    for (int i = 1; i <= n; i++)
    {
        int a;
  		scanf("%d",&a);
  //      cin >> a;

        int size = v.size();
        
		for (int j = 1; j <= size; j++)
        {
            if (v.top() < a) {
                v.pop();
                vNum.pop();
            }
            else break;
        }
        
        v.push_back(a);
        printf("%d",vNum.top());
//        cout << vNum.top() << ' ';
        vNum.push_back(i);
        
        
    }
    
}