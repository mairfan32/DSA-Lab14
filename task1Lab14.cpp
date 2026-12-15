
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

// Restore the heap property at a given node
void heapify(vector<int>& arr, int n, int i, bool isMin) {
    while (true) {
        int target = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        // Compare with left child
        if (left < n) {
            if ((isMin && arr[left] < arr[target]) ||
                (!isMin && arr[left] > arr[target])) {
                target = left;
            }
        }

        // Compare with right child
        if (right < n) {
            if ((isMin && arr[right] < arr[target]) ||
                (!isMin && arr[right] > arr[target])) {
                target = right;
            }
        }

        // Stop if the heap property is satisfied
        if (target == i)
            break;

        swap(arr[i], arr[target]);
        i = target;
    }
}

// Build heap from the last non-leaf node to the root
void buildHeap(vector<int>& arr, bool isMin) {
    int n = arr.size();

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i, isMin);
    }
}

// Display the array
void display(const vector<int>& arr) {
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;
}

int main() {
    int n, choice;

    cout << "Enter array size: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "\n1. Min-Heap";
    cout << "\n2. Max-Heap";
    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2) {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    cout << "\nOriginal array: ";
    display(arr);

    bool isMin = (choice == 1);
    buildHeap(arr, isMin);

    if (isMin)
        cout << "Min-Heap: ";
    else
        cout << "Max-Heap: ";

    display(arr);

    return 0;
}
