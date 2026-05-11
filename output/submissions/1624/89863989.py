from collections import deque

def min_operations_to_sort(arr):
    n = len(arr)
    arr = [(val, idx) for idx, val in enumerate(arr)]  # (값, 원래 인덱스) 저장
    arr.sort()  # 값을 기준으로 정렬
    
    dq = deque()
    dq.append((0, 0))  # (현재 위치, 연산 횟수)
    visited = set()
    visited.add(0)
    
    while dq:
        idx, ops = dq.popleft()
        
        if idx == n - 1:  # 마지막 위치에 도달하면 종료
            return ops
        
        # 다음 가능한 이동 탐색
        for next_idx in range(idx + 1, n):
            if next_idx not in visited:
                dq.append((next_idx, ops + 1))
                visited.add(next_idx)
    
    return -1  # 정렬이 불가능한 경우 (이론적으로는 발생하지 않음)

# 입력 처리
n = int(input())
arr = list(map(int, input().split()))
print(min_operations_to_sort(arr))
