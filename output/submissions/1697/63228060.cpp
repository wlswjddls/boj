#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    bool visited[100003]{};
    vector<int> v;
    vector<int> vDep;

    int index = 0;
    v.push_back(n);
    visited[v[v.size() - 1]] = true;
    vDep.push_back(0);

    while (true) {
        index ++;
    }

    cout << vDep[vDep.size() - 1];
    
}