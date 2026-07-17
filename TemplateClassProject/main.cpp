#include "array.h"

int main() {
    Array<int> arr;
    arr.SetSize(5, 5);
    arr.Add(10);
    arr.Add(20);
    arr.Add(30);
    cout << "Size: " << arr.GetSize() << "\n";
    cout << "Upper bound: " << arr.GetUpperBound() << "\n";
    arr[1] = 25;
    cout << "Element at 1: " << arr[1] << "\n";
    arr.InsertAt(1, 15);
    cout << "After insert at 1: " << arr[1] << " " << arr[2] << "\n";
    arr.RemoveAt(2);
    arr.FreeExtra();
    cout << "New size after FreeExtra: " << arr.GetSize() << "\n";
    Array<int> arr2;
    arr2.Add(100);
    arr2.Add(200);
    arr.Append(arr2);
    Array<int> arr3 = arr;
    arr3.RemoveAll();
    cout << "Is arr3 empty: " << (arr3.IsEmpty() ? "Yes" : "No") << "\n";
}