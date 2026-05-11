#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int longest_increasing_subsequence(const vector<int>& arr) {
    vector<int> lis;
    for (int num : arr) {
        auto it = lower_bound(lis.begin(), lis.end(), num); // 이진 탐색으로 위치 찾기
        if (it == lis.end()) {
            lis.push_back(num); // 가장 크다면 추가
        } else {
            *it = num; // 작거나 같다면 위치에 덮어쓰기
        }
    }
    return lis.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << longest_increasing_subsequence(arr) << '\n';
    return 0;
}
