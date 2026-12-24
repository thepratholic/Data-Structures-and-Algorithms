def bubbleSort(arr, n):
    for i in range(n - 1):
        swapped = False  # Optimization to break if already sorted

        for j in range(n - i - 1):
            if arr[j] > arr[j + 1]:
                arr[j], arr[j + 1] = arr[j + 1], arr[j]
                swapped = True

        if not swapped:
            break  # Exit early if no swaps