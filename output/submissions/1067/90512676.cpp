import sys

import math

# FFT 구현

def fft(arr, inverse=False):

    n = len(arr)

    if n == 1:

        return arr

    

    # 짝수와 홀수 인덱스 분리

    even = fft(arr[0::2], inverse)

    odd = fft(arr[1::2], inverse)

    

    # 결과 배열 초기화

    result = [0] * n

    angle = -2 * math.pi / n if not inverse else 2 * math.pi / n

    wn = complex(math.cos(angle), math.sin(angle))  # 회전 인자

    w = 1

    

    # 버터플라이 연산

    for k in range(n // 2):

        t = w * odd[k]

        result[k] = even[k] + t

        result[k + n // 2] = even[k] - t

        w *= wn

    

    # 역 FFT일 경우 정규화

    if inverse:

        for i in range(n):

            result[i] /= n

    

    return result

# 입력 처리

input = sys.stdin.read

data = input().split()

N = int(data[0])

X = list(map(int, data[1:N+1]))

Y = list(map(int, data[N+1:2*N+1]))

# FFT를 위한 배열 크기 조정 (2의 제곱수)

n = 1 << (2 * N - 1).bit_length()  # 2N 이상의 2의 제곱수

X_padded = X + [0] * (n - N)       # X 패딩

Y_padded = Y[::-1] + [0] * (n - N)  # Y를 역순으로 뒤집고 패딩

# FFT 수행

fft_X = fft(X_padded)

fft_Y = fft(Y_padded)

# 주파수 도메인에서 곱셈

fft_result = [fft_X[i] * fft_Y[i] for i in range(n)]

# 역 FFT 수행

result = fft(fft_result, inverse=True)

# 최대값 계산

max_value = 0

for i in range(N):

    # 실수부만 추출하고 반올림

    value = int(round(result[i].real))

    max_value = max(max_value, value)

# 결과 출력

print(max_value)