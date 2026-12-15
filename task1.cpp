/*
 * Name: Laraib Fatima
 * CMS ID: 542052
 * Course: CS-250 Data Structure and Algorithms
 * Task 1: In-Place Heap Construction
 * Date: 15th December 2026
 */

#include <iostream>
using namespace std;

//swap
void customSwap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
// Max-Heap
void maxHeapify(int arr[], int n, int i) {
    int largest = i;          // root
    int left = 2 * i + 1;     // Left child 
    int right = 2 * i + 2;    // Right child 
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }
    if (largest != i) {
        customSwap(arr[i], arr[largest]);
        maxHeapify(arr, n, largest);
    }
}
// Min-Heap
void minHeapify(int arr[], int n, int i) {
    int smallest = i;         
    int left = 2 * i + 1;     // Left child 
    int right = 2 * i + 2;    // Right child 
    if (left < n && arr[left] < arr[smallest]) {
        smallest = left;
    }
    if (right < n && arr[right] < arr[smallest]) {
        smallest = right;
    }
    if (smallest != i) {
        customSwap(arr[i], arr[smallest]);
        minHeapify(arr, n, smallest);
    }
}

// Builds heap
void buildHeap(int arr[], int n, int choice) {
    int startIdx = (n / 2) - 1;
    for (int i = startIdx; i >= 0; i--) {
        if (choice == 1) {
            minHeapify(arr, n, i);
        } else {
            maxHeapify(arr, n, i);
        }
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n, choice;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    if (n <= 0) {
        cout << "Invalid array size." << endl;
        return 1;
    }
    int* arr = new int[n];
    cout << "Enter " << n << " integer elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "\nChoose Heap Type:\n";
    cout << "1. Min-Heap\n";
    cout << "2. Max-Heap\n";
    cout << "Enter your choice: ";
    cin >> choice;
    if (choice != 1 && choice != 2) {
        cout << "Invalid choice. Exiting program." << endl;
        delete[] arr;
        return 1;
    }
    cout << "\nOriginal Array: ";
    printArray(arr, n);
    buildHeap(arr, n, choice);
    if (choice == 1) {
        cout << "Min-Heap Array: ";
    } else {
        cout << "Max-Heap Array: ";
    }
    printArray(arr, n);
    delete[] arr;
    return 0;
}