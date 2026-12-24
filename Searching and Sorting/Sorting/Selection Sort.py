def selectionSort(arr):
    n = len(arr)

    for i in range(n - 1):
        minIndex = i  # Assume the first unsorted element is the smallest

        # Find the smallest element in the unsorted portion
        for j in range(i + 1, n):
            if arr[j] < arr[minIndex]:
                minIndex = j

        # Swap the found minimum element with the first unsorted element
        if minIndex != i:
            arr[i], arr[minIndex] = arr[minIndex], arr[i]