#include <iostream>
#include <limits>
using namespace std;

int findLargest(const int arr[], int size) {
    if (size <= 0) {
        return numeric_limits<int>::min();
    }

    int largest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }
    return largest;
}

int main() {
    int numbers[] = {14, -3, 89, 27, 89, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int maxVal = findLargest(numbers, size);
    cout << "Largest element: " << maxVal << endl;

    return 0;
}