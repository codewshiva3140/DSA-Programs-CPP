#include <iostream>
using namespace std;

class MaxHeap {
    int arr[100];
    int size;

public:
    MaxHeap() {
        size = 0;
    }

    void insert(int val) {
        arr[size] = val;
        int i = size;
        size++;

        while (i > 0 && arr[(i - 1) / 2] < arr[i]) {
            swap(arr[i], arr[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
        cout << val << " inserted into Max Heap." << endl;
    }

    void display() {
        cout << "Max Heap: ";
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    int getMax() {
        if (size == 0) {
            cout << "Heap is empty." << endl;
            return -1;
        }
        return arr[0];
    }

    void heapifyDown(int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && arr[left] > arr[largest])
            largest = left;
        if (right < size && arr[right] > arr[largest])
            largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapifyDown(largest);
        }
    }

    void extractMax() {
        if (size == 0) {
            cout << "Heap is empty." << endl;
            return;
        }
        cout << "Extracted Max: " << arr[0] << endl;
        arr[0] = arr[size - 1];
        size--;
        heapifyDown(0);
    }
};

int main() {
    MaxHeap h;

    h.insert(10);
    h.insert(20);
    h.insert(15);
    h.insert(40);
    h.insert(50);
    h.insert(100);

    h.display();
    cout << "Max element = " << h.getMax() << endl;

    h.extractMax();
    h.display();

    h.extractMax();
    h.display();

    return 0;
}
