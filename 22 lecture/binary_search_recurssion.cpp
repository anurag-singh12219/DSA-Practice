#include <iostream>
using namespace std;

int binarysearch(int arr[], int start, int end, int key)
{
    if (start > end)
        return -1;

    int mid = (start + end) / 2;

    if (arr[mid] == key)
        return mid;
    else if (key < arr[mid])
        return binarysearch(arr, start, mid - 1, key);
    else
        return binarysearch(arr, mid + 1, end, key);
}

int main()
{
    int arr[100], n, key;
    cout << "Enter Size Of Array: ";
    cin >> n;

    cout << "Enter " << n << " elements (sorted): \n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter the key to be searched: ";
    cin >> key;

    int index = binarysearch(arr, 0, n - 1, key);

    if (index != -1)
        cout << "Key is at index: " << index;
    else
        cout << "Key not found.";

    return 0;
}
