def binarySearch(arr, n, x):
    low = 0
    high = n - 1

    while low <= high:
        mid = (low + high) >> 1

        if arr[mid] == x:
            return mid
        elif arr[mid] < x:
            low = mid + 1
        else:
            high = mid - 1

    return -1


def solve():
    n, x = map(int, input().split())
    arr = list(map(int, input().split()))

    result = binarySearch(arr, n, x)

    if result != -1:
        print("Element found at index:", result)
    else:
        print("Element not found in the array.")


if __name__ == "__main__":
    solve()