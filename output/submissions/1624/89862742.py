import bisect

def min_deques(N, numbers):
    fronts = []
    backs = []
    
    for num in numbers:
        # fronts 리스트에서 num보다 큰 수 중 가장 작은 수의 인덱스 찾기
        idx = bisect.bisect_right(fronts, num)
        if idx < len(fronts):
            fronts[idx] = num
        else:
            # backs 리스트에서 num보다 작은 수 중 가장 큰 수의 인덱스 찾기
            idx = bisect.bisect_left(backs, -num)
            if idx < len(backs):
                backs[idx] = -num
            else:
                # 새로운 데크 생성
                fronts.append(num)
                backs.append(-num)
    
    return len(fronts)

# 입력 처리
N = int(input())
numbers = [int(input()) for _ in range(N)]

# 결과 출력
print(min_deques(N, numbers))