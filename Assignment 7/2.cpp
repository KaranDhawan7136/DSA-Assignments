#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int>& arr) {
    int n = arr.size();

    int start = 0;
    int end = n - 1;

    while (start < end) {

        int minIndex = start;
        int maxIndex = start;

        for (int i = start; i <= end; i++) {
            if (arr[i] < arr[minIndex]) {
                minIndex = i;
            }
            if (arr[i] > arr[maxIndex]) {
                maxIndex = i;
            }
        }

        swap(arr[start], arr[minIndex]);

        if (maxIndex == start) {
            maxIndex = minIndex;
        }

        swap(arr[end], arr[maxIndex]);

        start++;
        end--;
    }
}

int main() {
    vector<int> arr = {8, 3, 5, 1, 9, 2, 7, 4};

    selectionSort(arr);

    cout << "Sorted Array: ";

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
