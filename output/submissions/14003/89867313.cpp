#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void longest_increasing_subsequence(const vector<int>& arr) {
    int n = arr.size();
    vector<int> lis, lis_indices, parent(n, -1);
    
    for (int i = 0; i < n; i++) {
        int num = arr[i];
        auto it = lower_bound(lis.begin(), lis.end(), num); // 이진 탐색으로 위치 찾기
        int pos = distance(lis.begin(), it);

        if (it == lis.end()) {
            lis.push_back(num);
            lis_indices.push_back(i);
        } else {
            *it = num;
            lis_indices[pos] = i;
        }

        if (pos > 0)
            parent[i] = lis_indices[pos - 1]; // 이전 인덱스 저장
    }

    // LIS 길이
    int length = lis.size();
    cout << length << '\n';

    // 역추적하여 LIS 원소 찾기
    vector<int> sequence;
    int cur_pos = lis_indices.back();
    while (cur_pos != -1) {
        sequence.push_back(arr[cur_pos]);
        cur_pos = parent[cur_pos];
    }
    
    reverse(sequence.begin(), sequence.end());

    // LIS 출력
    for (int num : sequence)
        cout << num << ' ';
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    longest_increasing_subsequence(arr);
    return 0;
}
