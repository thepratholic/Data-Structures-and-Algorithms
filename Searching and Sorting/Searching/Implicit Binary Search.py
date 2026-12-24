# Find the minimum speed in which a car can cover 100 km within 2 hours
# (Binary Search on Answer Space)

def minSpeed():
    low = 1
    high = 100

    ans = -1

    while low <= high:
        mid = (low + high) >> 1

        if mid * 2 >= 100:
            ans = mid
            high = mid - 1
        else:
            low = mid + 1

    return ans


def solve():
    result = minSpeed()
    print("Minimum speed to cover 100 km in 2 hours:", result, "km/h")


if __name__ == "__main__":
    solve()