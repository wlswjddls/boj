import sys
import bisect

def lis_with_trace(n, arr):
    lis = []
    idx_list = [0] * n  # 각 요소의 LIS에서의 위치 저장
    parent = [-1] * n   # 역추적을 위한 부모 배열

    for i in range(n):
        pos = bisect.bisect_left(lis, arr[i])  # LIS에서의 위치 찾기
        if pos == len(lis):
            lis.append(arr[i])  # LIS 길이 증가
        else:
            lis[pos] = arr[i]  # LIS 원소 대체

        idx_list[i] = pos  # 해당 원소가 LIS에서 차지하는 위치 저장
        if pos > 0:
            parent[i] = idx_list.index(pos - 1)  # 이전 요소의 인덱스 저장

    # LIS 길이
    length = len(lis)

    # 역추적하여 LIS 원소 찾기
    lis_sequence = []
    cur_pos = idx_list.index(length - 1)
    while cur_pos != -1:
        lis_sequence.append(arr[cur_pos])
        cur_pos = parent[cur_pos]

    lis_sequence.reverse()

    return length, lis_sequence

# 입력 처리
n = int(sys.stdin.readline().strip())
arr = list(map(int, sys.stdin.readline().split()))

# LIS 길이 및 수열 구하기
length, sequence = lis_with_trace(n, arr)

# 결과 출력
print(length)
print(*sequence)
