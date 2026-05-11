import bisect

n = int(input())
numbers = [int(input()) for _ in range(n)]

deques = []  # 각 데크는 (front, back)으로 저장되며, front 기준 오름차순 정렬

for x in numbers:
    found = False

    # Step 1: Prepend 가능한 데크 찾기 (가장 큰 front)
    # 뒤에서부터 탐색하여 front >=x 인 첫 번째 데크 선택
    for i in range(len(deques)-1, -1, -1):
        if deques[i][0] >= x:
            # 해당 데크를 제거하고 새로운 front로 업데이트
            old_front, old_back = deques.pop(i)
            new_front = x
            new_back = old_back

            # 올바른 위치에 삽입
            insert_pos = bisect.bisect_left(deques, (new_front, new_back))
            deques.insert(insert_pos, (new_front, new_back))
            found = True
            break
    if found:
        continue

    # Step 2: Append 가능한 데크 찾기 (가장 작은 back)
    min_back = float('inf')
    selected_idx = -1
    for i in range(len(deques)):
        if deques[i][1] <= x and deques[i][1] < min_back:
            min_back = deques[i][1]
            selected_idx = i
    if selected_idx != -1:
        # back 업데이트 (front는 변하지 않음)
        old_front = deques[selected_idx][0]
        deques[selected_idx] = (old_front, x)
        found = True
    if found:
        continue

    # Step 3: 새로운 데크 생성
    insert_pos = bisect.bisect_left(deques, (x, x))
    deques.insert(insert_pos, (x, x))

print(len(deques))