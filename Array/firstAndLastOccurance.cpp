#include <iostream>
using namespace std;

int firstOccur(int arr[], int size, int key) {
    int s = 0, e = size - 1;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (arr[mid] == key) {
            ans = mid;
            e = mid - 1;
        }
        else if (key < arr[mid]) {
            e = mid - 1;
        }
        else {
            s = mid + 1;
        }
    }
    return ans;
}

int lastOccur(int arr[], int size, int key) {
    int s = 0, e = size - 1;
    int ans = -1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (arr[mid] == key) {
            ans = mid;
            s = mid + 1;
        }
        else if (arr[mid] < key) {
            s = mid + 1;
        }
        else {
            e = mid - 1;
        }
    }
    return ans;
}

int main() {
    int arr[10] = {1,2,3,3,3,4,5,6,7,9};

    cout << "First occurrence of 3 is: "
         << firstOccur(arr, 10, 3) << endl;

    cout << "Last occurrence of 3 is: "
         << lastOccur(arr, 10, 3) << endl;

    return 0;
}