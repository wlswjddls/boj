import sys

import numpy as np

# 입력 처리

input = sys.stdin.read

data = input().split()

N = int(data[0])

X = list(map(int, data[1:N+1]))

Y = list(map(int, data[N+1:2*N+1]))

# FFT를 위한 배열 크기 설정 (N보다 큰 2의 제곱수로 패딩)

n = 1 << (2 * N - 1).bit_length()  # 2N 이상의 2의 제곱수

X_padded = X + [0] * (n - N)       # X를 패딩

Y_padded = Y[::-1] + [0] * (n - N)  # Y를 역순으로 뒤집고 패딩

# FFT 수행

fft_X = np.fft.fft(X_padded)

fft_Y = np.fft.fft(Y_padded)

# 주파수 도메인에서 곱셈

fft_result = fft_X * fft_Y

# 역 FFT로 시간 도메인으로 변환

result = np.fft.ifft(fft_result)

# 실수부만 추출하고 반올림 (복소수 연산으로 인한 미세한 허수부 제거)

result = np.round(result.real).astype(int)

# 가능한 모든 순환 이동 결과는 처음 N개 값에 포함됨

max_value = max(result[:N])

# 결과 출력

print(max_value)