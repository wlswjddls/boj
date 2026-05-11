from sys import stdin
from collections import defaultdict

def is_prime(n):
    if n < 2:
        return False
    for i in range(2, int(n ** 0.5) + 1):
        if n % i == 0:
            return False
    return True

def bfs(pair_u, pair_v, dist, adj, U):
    queue = []
    for u in range(U):
        if pair_u[u] == -1:
            dist[u] = 0
            queue.append(u)
        else:
            dist[u] = float('inf')
    dist[-1] = float('inf')
    
    for u in queue:
        if dist[u] < dist[-1]:
            for v in adj[u]:
                if dist[pair_v[v]] == float('inf'):
                    dist[pair_v[v]] = dist[u] + 1
                    queue.append(pair_v[v])
    return dist[-1] != float('inf')

def dfs(u, pair_u, pair_v, dist, adj):
    if u != -1:
        for v in adj[u]:
            if dist[pair_v[v]] == dist[u] + 1 and dfs(pair_v[v], pair_u, pair_v, dist, adj):
                pair_v[v] = u
                pair_u[u] = v
                return True
        dist[u] = float('inf')
        return False
    return True

def hopcroft_karp(adj, U, V):
    pair_u = [-1] * U
    pair_v = [-1] * V
    dist = [-1] * (U + 1)
    matching = 0
    while bfs(pair_u, pair_v, dist, adj, U):
        for u in range(U):
            if pair_u[u] == -1 and dfs(u, pair_u, pair_v, dist, adj):
                matching += 1
    return matching, pair_u, pair_v

n = int(input())
numbers = list(map(int, input().split()))

odd, even = [], []
for num in numbers:
    (odd if num % 2 else even).append(num)

if len(odd) != len(even):
    print(0)
    exit()

U, V = len(odd), len(even)
adj = defaultdict(list)
for i, o in enumerate(odd):
    for j, e in enumerate(even):
        if is_prime(o + e):
            adj[i].append(j)

matching, pair_u, pair_v = hopcroft_karp(adj, U, V)
if matching == U:
    first_num_pairs = sorted([even[pair_u[0]] for i in range(U) if pair_u[i] != -1])
    print(*first_num_pairs)
else:
    print(-1)
