def linearSearch(arr, n, x):
    for i in range(n):
        if arr[i] == x:
            return i  # Return the index of the found element

    return -1  # Return -1 if the element is not found


def solve():
    n = int(input("Enter the number of elements in the array: "))

    arr = list(map(int, input("Enter the elements of the array: ").split()))

    x = int(input("Enter the element to search for: "))

    result = linearSearch(arr, n, x)

    if result != -1:
        print("Element found at index:", result)
    else:
        print("Element not found in the array.")


if __name__ == "__main__":
    solve()