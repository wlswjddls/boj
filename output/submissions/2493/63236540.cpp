#include <iostream>
#include <stack>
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
        cin >> a;

        int size = v.size();
        
        while(v.top()<a)
        {
            v.pop();
            vNum.pop();
            size--;
        }
        v.push(a);
        cout << vNum.top() << ' ';
        vNum.push(i);
        
        
    }
    
}