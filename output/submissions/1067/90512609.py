import sys

# 입력 처리

input = sys.stdin.read

data = input().split()

N = int(data[0])

X = list(map(int, data[1:N+1]))

Y = list(map(int, data[N+1:2*N+1]))

# 최대값 초기화

max_value = 0

# 모든 순환 이동에 대해 계산

for k in range(N):

    total = 0

    for i in range(N):

        # Y를 k만큼 순환 이동한 인덱스 계산

        j = (i + k) % N

        total += X[i] * Y[j]

    # 최대값 갱신

    max_value = max(max_value, total)

# 결과 출력

print(max_value)