def solve():
    n = int(input())
    numbers = []
    for _ in range(n):
        numbers.append(int(input()))

    deques = []
    for number in numbers:
        inserted = False
        for deque in deques:
            if deque and number < deque[0]:
                deque.insert(0, number)
                inserted = True
                break
            elif deque and number > deque[-1]:
                deque.append(number)
                inserted = True
                break
        if not inserted:
            deques.append([number])

    print(len(deques))

solve()