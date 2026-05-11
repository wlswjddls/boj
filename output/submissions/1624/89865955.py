import bisect

n = int(input())
nums = [int(input()) for _ in range(n)]

fronts = []  # 내림차순 (음수로 저장하여 오름차순으로 관리)
backs = []    # 오름차순

for x in nums:
    # front에 추가 가능한 데크 찾기: x <= front (fronts는 음수로 저장되어 있으므로 -x 검색)
    idx = bisect.bisect_left(fronts, -x)
    if idx < len(fronts):
        # 해당 데크의 front를 x로 업데이트
        del fronts[idx]
        bisect.insort(fronts, -x)
    else:
        # back에 추가 가능한 데크 찾기: x >= back
        idx = bisect.bisect_left(backs, x)
        if idx < len(backs):
            # 해당 데크의 back을 x로 업데이트
            del backs[idx]
            bisect.insort(backs, x)
        else:
            # 새로운 데크 생성
            bisect.insort(fronts, -x)
            bisect.insort(backs, x)

print(len(fronts))