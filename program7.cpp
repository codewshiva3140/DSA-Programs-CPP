#include <iostream>
using namespace std;

int main() {
    int n, pos, val;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n + 1];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter position to insert (0-indexed): ";
    cin >> pos;
    cout << "Enter value to insert: ";
    cin >> val;

    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];

    arr[pos] = val;
    n++;

    cout << "Array after insertion: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}