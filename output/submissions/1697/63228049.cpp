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
        if (v[index] - 1 >= 0 && visited[v[index] - 1] == false) {
            v.push_back(v[index] - 1);
            visited[v[v.size() - 1]] = true;
            vDep.push_back(vDep[index] + 1);
        }
        if (v[v.size() - 1] == k)
            break;

        if (v[index] + 1 <= 100000 && visited[v[index] + 1] == false) {
            v.push_back(v[index] + 1);
            visited[v[v.size() - 1]] = true;
            vDep.push_back(vDep[index] + 1);
        }
        if (v[v.size() - 1] == k)
            break;

        /*if (v[index] * 2 <= 100000 && visited[v[index] * 2] == false) {
            v.push_back(v[index] * 2);
            visited[v[v.size() - 1]] = true;
            vDep.push_back(vDep[index] + 1);
        }
        if (v[v.size() - 1] == k)
            break;
        */
        index ++;
    }

    cout << vDep[vDep.size() - 1];
    
}