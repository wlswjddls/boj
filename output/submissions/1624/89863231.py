import bisect

def min_deque_count(N, numbers):
    deques = []  # 현재 존재하는 데크 리스트

    for num in numbers:
        # 적절한 데크를 찾아 삽입
        idx = bisect.bisect_right(deques, num)  # num보다 큰 값이 처음 나오는 위치
        if idx > 0:  # 적절한 위치가 있다면, 기존 데크 수정
            deques[idx - 1] = num
        else:  # 새로운 데크 생성 필요
            deques.append(num)

    return len(deques)

# 입력 처리
N = int(input())
numbers = [int(input()) for _ in range(N)]

# 결과 출력
print(min_deque_count(N, numbers))
