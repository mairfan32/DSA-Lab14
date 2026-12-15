
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

// Swap two complete columns
void swapColumns(vector<vector<int>>& arr,
                 int col1, int col2) {
    int rows = arr.size();

    for (int i = 0; i < rows; i++) {
        swap(arr[i][col1], arr[i][col2]);
    }
}

// Sort columns using Selection Sort
void sortColumns(vector<vector<int>>& arr,
                 int row, bool ascending) {
    int cols = arr[0].size();

    for (int i = 0; i < cols - 1; i++) {
        int target = i;

        // Find the smallest or largest value
        for (int j = i + 1; j < cols; j++) {
            if ((ascending &&
                 arr[row][j] < arr[row][target]) ||
                (!ascending &&
                 arr[row][j] > arr[row][target])) {
                target = j;
            }
        }

        // Swap complete columns if needed
        if (target != i) {
            swapColumns(arr, i, target);
        }
    }
}

// Display the 2D array
void display(const vector<vector<int>>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[i].size(); j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int rows, cols, row, choice;

    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Invalid dimensions!" << endl;
        return 0;
    }

    vector<vector<int>> arr(rows, vector<int>(cols));

    cout << "Enter matrix elements:\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Enter row index (0 to "
         << rows - 1 << "): ";
    cin >> row;

    if (row < 0 || row >= rows) {
        cout << "Invalid row index!" << endl;
        return 0;
    }

    cout << "\n1. Ascending";
    cout << "\n2. Descending";
    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2) {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    cout << "\nOriginal matrix:\n";
    display(arr);

    bool ascending = (choice == 1);
    sortColumns(arr, row, ascending);

    cout << "\nSorted matrix:\n";
    display(arr);

    return 0;
}
