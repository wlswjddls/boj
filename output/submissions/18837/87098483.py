import sys
import math
from collections import defaultdict

big = 2 * 10**18
n, m = map(int, input().split())

class Da:
    def __init__(self, x=0, y=0):
        self.x = x
        self.y = y

a = [Da() for _ in range(4000003)]
arr = [Da() for _ in range(10000003)]
b = [Da() for _ in range(4000003)]

class En:
    def __init__(self, val=0, size=0, length=0, p=0):
        self.val = val
        self.size = size
        self.length = length
        self.p = p

brr = [En() for _ in range(4000003)]

def cmd1(a, b):
    return a.x < b.x or (a.x == b.x and a.y > b.y)

def cmd2(a, b):
    return a.y > b.y

def cmd3(a, b):
    return a.val < b.val or (a.val == b.val and (a.length < b.length or (a.length == b.length and a.p < b.p)))

def abc(sx, ex, p):
    global su, c, s, e
    if sx > ex:
        return
    if e < sx or s > ex:
        return

    if s <= sx and ex <= e:
        if su < arr[p].x:
            su = arr[p].x
            c = arr[p].y
            if c > big:
                c = -1
        elif su == arr[p].x and su > 0:
            if c >= 0:
                c += arr[p].y
            if c > big:
                c = -1
        return

    abc(sx, (sx + ex) // 2, p * 2)
    abc((sx + ex) // 2 + 1, ex, p * 2 + 1)

for i in range(1, n + 1):
    x = int(input())
    a[i].x = x
    a[i].y = i
    b[i].x = x
    b[i].y = i

a = sorted(a[1:n+1], key=lambda d: (d.x, -d.y))
for i in range(1, n + 1):
    a[i].x = i

b = sorted(b[1:n+1], key=lambda d: -d.y)
a = sorted(a[1:n+1], key=lambda d: -d.y)

sa = 1
while n > sa:
    sa *= 2

for i in range(1, n + 1):
    su = 0
    s = a[i].x + 1
    e = n
    c = 0
    abc(1, sa, 1)

    j = sa + a[i].x - 1
    while j != 0:
        if arr[j].x < su + 1:
            arr[j].x = su + 1
            if su == 0:
                arr[j].y = 1
            else:
                arr[j].y = c
                if arr[j].y > big:
                    arr[j].y = -1
        elif arr[j].x == su + 1:
            if arr[j].y == -1:
                break
            if su == 0:
                arr[j].y += 1
            elif c > 0:
                arr[j].y += c
            elif c == -1:
                arr[j].y = -1
            if arr[j].y > big:
                arr[j].y = -1
        j //= 2

if m > arr[1].y and arr[1].y != -1:
    print(-1)
else:
    for i in range(1, n + 1):
        brr[a[i].x].val = b[i].x
        brr[a[i].x].size = arr[a[i].x + sa - 1].y
        brr[a[i].x].length = arr[a[i].x + sa - 1].x
        brr[a[i].x].p = b[i].y

    brr = sorted(brr[1:n+1], key=lambda e: (e.val, e.length, e.p))

    see = 1
    sign = 1
    len_ = arr[1].x
    total = 0
    aaf = []
    baf = []

    while len_ > 0:
        ye = total
        exa = 0
        op = 1

        if sign == 1:
            for i in range(see, n + 1):
                if exa != 0 and exa != brr[i].val:
                    see = i
                    break
                if brr[i].length == len_ and (exa == 0 or exa == brr[i].val):
                    if brr[i].size == -1 or brr[i].size >= m - total:
                        op = 2
                    else:
                        total += brr[i].size
                    see = i + 1
                    exa = brr[i].val
                    aaf.append((brr[i].p, 1))
        else:
            aba = 0
            for i in range(see, n + 1):
                if exa != 0 and exa != brr[i].val:
                    see = i
                    break
                if brr[i].length == len_ and (exa == 0 or exa == brr[i].val):
                    if aba != -1:
                        if aba != 0:
                            if brr[i].size >= m / aba:
                                op = 2
                            elif brr[i].size * aba >= m - total:
                                op = 2
                            else:
                                total += brr[i].size * aba
                    else:
                        op = 2

                    for j in range(len(aaf)):
                        if aaf[j][0] < brr[i].p:
                            if aba >= m or aaf[j][1] == -1 or (aaf[j][1] >= m - aba or aba == -1):
                                aba = -1
                            else:
                                aba += aaf[j][1]
                            if aaf[j][1] == -1 or brr[i].size == -1 or total >= m:
                                op = 2
                            elif aaf[j][1] >= m or brr[i].size >= m:
                                op = 2
                            elif brr[i].size >= (m - total) / aaf[j][1] + 1:
                                op = 2
                            else:
                                total += brr[i].size * aaf[j][1]
                        else:
                            break
                    exa = brr[i].val
                    if aba != 0:
                        baf.append((brr[i].p, aba))
                    see = i + 1

        if total >= m or op == 2:
            print(brr[see - 1].val, end=" ")
            len_ -= 1
            total = ye
            if sign == 2:
                aaf.clear()
                while baf:
                    aaf.append(baf.pop())
            sign = 2
        else:
            if sign == 1:
                aaf.clear()
            else:
                baf.clear()
