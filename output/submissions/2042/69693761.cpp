#include<stdio.h>
long long arr[1000003];
long long f_arr[4000006];
long long sum(int start, int end, int node, int left, int right)
{
    if (left > end || right < start)return 0;
    if (left > right)return 0;
    if (left <= start && end <= right)return f_arr[node];

    int mid = (start + end) / 2;
    return sum(start, mid, node * 2, left, right) + sum(mid + 1, end, node * 2 + 1, left, right);
}
//num은 수정할 값
void update(int start, int end, int node, int index, long long num)
{
    if (index<start || index>end)return;
    if (start > end)return;
    //범위 안이라면 내려가며 다른원소도 갱신
    f_arr[node] += num;
    if (start == end)return;
    int mid = (start + end) / 2;

    update(start, mid, node * 2, index, num);
    update(mid + 1, end, node * 2 + 1, index, num);
}
int main()
{
    long long N, M, K;
    long long max_value = 1;
    scanf("%lld %lld %lld", &N, &M, &K);
    while (N > max_value)max_value *= 2;
    for (int i = 0; i < N; i++)
    {
        scanf("%lld", &arr[i]);
        long long p=i+max_value;
        while (p)
        {
            f_arr[p] += arr[i];
            p /= 2;
        }
        
    }
    long long a, b, c;
    
    for (int i = 0; i < M+K; i++)
    {
        scanf("%lld %lld %lld", &a, &b, &c);
        if (a == 2)
        {
            printf("%lld\n", sum(1, max_value, 1, b, c));
        }
        else if (a == 1)
        {
            update(1, max_value, 1, b, -f_arr[max_value+b-1]);
            update(1, max_value, 1, b, c);
        }

    }

    return 0;
}