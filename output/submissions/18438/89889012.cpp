#include <bits/stdc++.h>
using namespace std;

string A, B;

vector<int> compute_forward(int a_start, int a_end, int b_start, int b_end) {
    int lenA = a_end - a_start + 1;
    int lenB = b_end - b_start + 1;
    vector<int> dp_prev(lenB + 1, 0);
    for (int i = 1; i <= lenA; ++i) {
        vector<int> dp_curr(lenB + 1, 0);
        for (int j = 1; j <= lenB; ++j) {
            if (A[a_start + i - 1] == B[b_start + j - 1]) {
                dp_curr[j] = dp_prev[j - 1] + 1;
            } else {
                dp_curr[j] = max(dp_prev[j], dp_curr[j - 1]);
            }
        }
        dp_prev = move(dp_curr);
    }
    return dp_prev;
}

vector<int> compute_backward(int a_start, int a_end, int b_start, int b_end) {
    int lenA = a_end - a_start + 1;
    int lenB = b_end - b_start + 1;
    vector<int> dp_next(lenB + 1, 0);
    for (int i = lenA - 1; i >= 0; --i) {
        vector<int> dp_curr(lenB + 1, 0);
        for (int j = lenB - 1; j >= 0; --j) {
            if (A[a_start + i] == B[b_start + j]) {
                dp_curr[j] = dp_next[j + 1] + 1;
            } else {
                dp_curr[j] = max(dp_next[j], dp_curr[j + 1]);
            }
        }
        dp_next = move(dp_curr);
    }
    return dp_next;
}

string hirschberg(int a_start, int a_end, int b_start, int b_end) {
    if (a_start > a_end || b_start > b_end) return "";
    if (a_start == a_end) {
        char target = A[a_start];
        for (int j = b_start; j <= b_end; ++j) {
            if (B[j] == target) {
                return string(1, target);
            }
        }
        return "";
    }
    int mid_a = (a_start + a_end) / 2;
    vector<int> forward = compute_forward(a_start, mid_a, b_start, b_end);
    vector<int> backward = compute_backward(mid_a + 1, a_end, b_start, b_end);
    
    int max_sum = -1;
    int best_j = 0;
    int lenB = b_end - b_start + 1;
    for (int j = 0; j <= lenB; ++j) {
        int current_sum = forward[j] + backward[j];
        if (current_sum > max_sum || (current_sum == max_sum && j > best_j)) {
            max_sum = current_sum;
            best_j = j;
        }
    }
    int split_b = b_start + best_j - 1;
    string left = hirschberg(a_start, mid_a, b_start, split_b);
    string right = hirschberg(mid_a + 1, a_end, split_b + 1, b_end);
    return left + right;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> A >> B;
    string result = hirschberg(0, A.size()-1, 0, B.size()-1);
    cout << result.size() << '\n' << result << '\n';
    return 0;
}