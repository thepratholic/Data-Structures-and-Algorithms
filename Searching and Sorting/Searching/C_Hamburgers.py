def solve():
    s = input()

    nb, ns, nc = map(int, input().split())
    pb, ps, pc = map(int, input().split())
    r = int(input())

    low = 0
    high = 10**13

    ans = 0

    count_b = 0
    count_s = 0
    count_c = 0

    for c in s:  # need for 1 hamburger
        if c == 'B':
            count_b += 1
        elif c == 'S':
            count_s += 1
        elif c == 'C':
            count_c += 1

    while low <= high:
        mid = (low + high) >> 1

        total_b = max(0, count_b * mid - nb)
        total_s = max(0, count_s * mid - ns)
        total_c = max(0, count_c * mid - nc)

        total_cost = total_b * pb + total_s * ps + total_c * pc

        if total_cost <= r:
            ans = mid
            low = mid + 1
        else:
            high = mid - 1

    print(ans)


if __name__ == "__main__":
    solve()


# TC : O(n + log(10^13))
# SC : O(1) auxiliary space