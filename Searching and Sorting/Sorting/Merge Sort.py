def merge(arr, low, mid, high):
    temp = []

    left = low
    right = mid + 1

    while left <= mid and right <= high:

        if arr[left] <= arr[right]:
            temp.append(arr[left])
            left += 1
        else:
            temp.append(arr[right])
            right += 1

    while left <= mid:
        temp.append(arr[left])
        left += 1

    while right <= high:
        temp.append(arr[right])
        right += 1

    for i in range(low, high + 1):
        arr[i] = temp[i - low]


def mergeSort(arr, left, right):
    if left < right:
        mid = (left + right) >> 1

        mergeSort(arr, left, mid)
        mergeSort(arr, mid + 1, right)

        merge(arr, left, mid, right)


def solve():
    arr = [38, 27, 43, 3, 9, 82, 10]
    n = len(arr)

    print("Original array:", *arr)

    mergeSort(arr, 0, n - 1)

    print("Sorted array:", *arr)


if __name__ == "__main__":
    solve()