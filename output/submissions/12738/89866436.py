import sys
import bisect

def longest_increasing_subsequence(arr):
    lis = []  # LIS를 유지하는 배열
    for num in arr:
        idx = bisect.bisect_left(lis, num)  # 이진 탐색으로 위치 찾기
        if idx == len(lis):
            lis.append(num)  # 가장 크다면 추가
        else:
            lis[idx] = num  # 작거나 같다면 위치에 덮어쓰기
    return len(lis)

# 입력 처리
n = int(sys.stdin.readline().strip())
arr = list(map(int, sys.stdin.readline().split()))

# 결과 출력
print(longest_increasing_subsequence(arr))
