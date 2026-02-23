n, qz = map(int, input().split())
parent = [i for i in range(n + 1)]
sum_to_parent = [0] * (n + 1)

import sys
sys.setrecursionlimit(1 << 25)

def find(u):
    if parent[u] != u:
        orig_parent = parent[u]
        parent[u] = find(parent[u])
        sum_to_parent[u] += sum_to_parent[orig_parent]
    return parent[u]

def union(u, v, k):
    ru = find(u)
    rv = find(v)
    if ru != rv:
        parent[ru] = rv
        sum_to_parent[ru] = k - sum_to_parent[u] - sum_to_parent[v]

for _ in range(qz):
    query = input().split()
    t = int(query[0])
    if t == 1:
        _, i, j, k = query
        i = int(i)
        j = int(j)
        k = int(k)
        union(i, j, k)
    else:
        _, i, j = query
        i = int(i)
        j = int(j)
        if find(i) != find(j):
            print(-1)
        else:
            print(sum_to_parent[i] + sum_to_parent[j])