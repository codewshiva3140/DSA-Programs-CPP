#include <iostream>
using namespace std;

class MinHeap {
    int arr[100];
    int size;

public:
    MinHeap() {
        size = 0;
    }

    void insert(int val) {
        arr[size] = val;
        int i = size;
        size++;

        while (i > 0 && arr[(i - 1) / 2] > arr[i]) {
            swap(arr[i], arr[(i - 1) / 2]);
            i = (i - 1) / 2;
        }
        cout << val << " inserted into Min Heap." << endl;
    }

    void display() {
        cout << "Min Heap: ";
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    int getMin() {
        if (size == 0) {
            cout << "Heap is empty." << endl;
            return -1;
        }
        return arr[0];
    }

    void heapifyDown(int i) {
        int smallest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < size && arr[left] < arr[smallest])
            smallest = left;
        if (right < size && arr[right] < arr[smallest])
            smallest = right;

        if (smallest != i) {
            swap(arr[i], arr[smallest]);
            heapifyDown(smallest);
        }
    }

    void extractMin() {
        if (size == 0) {
            cout << "Heap is empty." << endl;
            return;
        }
        cout << "Extracted Min: " << arr[0] << endl;
        arr[0] = arr[size - 1];
        size--;
        heapifyDown(0);
    }
};

int main() {
    MinHeap h;

    h.insert(50);
    h.insert(30);
    h.insert(40);
    h.insert(10);
    h.insert(20);
    h.insert(5);

    h.display();
    cout << "Min element = " << h.getMin() << endl;

    h.extractMin();
    h.display();

    h.extractMin();
    h.display();

    return 0;
}
