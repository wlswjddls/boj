#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v;
    v.push_back(0);
    vector<int> vNum;
    vNum.push_back(0);
    vNum.push_back(0);

    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;

        int size = v.size();
        
		for (int j = 1; j <= size; j++)
        {
            if (v[size - j] < a) {
                v.pop_back();
                vNum.pop_back();
            }
            else if break;
        }
        
        v.push_back(a);
        cout << vNum[vNum.size() - 1] << ' ';
        vNum.push_back(i);
        
        
    }
    
}