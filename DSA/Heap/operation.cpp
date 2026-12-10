
#include <iostream>
using namespace std;

class MaxHeap {
    int arr[100];
    int size;

public:
    MaxHeap() {
        size = 0;
    }

    // Insert element
    void insert(int value) {
        if (size == 100) {
            cout << "Heap is full\n";
            return;
        }

        int i = size;
        arr[size++] = value;

        // Heapify Up
        while (i > 0 && arr[(i - 1) / 2] < arr[i]) {
            swap(arr[i], arr[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
    }

    // Peek operation
    void peek() {
        if (size == 0) {
            cout << "Heap is empty\n";
            return;
        }

        cout << "Root element: " << arr[0] << endl;
    }

    // Heapify Down
    void heapify(int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && arr[left] > arr[largest])
            largest = left;

        if (right < size && arr[right] > arr[largest])
            largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(largest);
        }
    }

    // Delete root
    void deleteRoot() {
        if (size == 0) {
            cout << "Heap is empty\n";
            return;
        }

        cout << "Deleted element: " << arr[0] << endl;

        arr[0] = arr[size - 1];
        size--;

        if (size > 0)
            heapify(0);
    }

    // Display heap
    void display() {
        if (size == 0) {
            cout << "Heap is empty\n";
            return;
        }

        cout << "Heap elements: ";

        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    MaxHeap h;
    int choice, value;

    do {
        cout << "\n1. Insert";
        cout << "\n2. Peek";
        cout << "\n3. Delete";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            h.insert(value);
            break;

        case 2:
            h.peek();
            break;

        case 3:
            h.deleteRoot();
            break;

        case 4:
            h.display();
            break;

        case 5:
            cout << "Exiting...";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
