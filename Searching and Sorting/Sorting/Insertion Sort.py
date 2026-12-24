def insertionSort(arr):
    n = len(arr)

    for i in range(1, n):
        key = arr[i]  # Current element to be inserted
        j = i - 1

        # Shift elements of the sorted portion to the right
        while j >= 0 and arr[j] > key:
            arr[j + 1] = arr[j]
            j -= 1

        # Insert the key element into the correct position
        arr[j + 1] = key