#include <iostream>
using namespace std;

class Searching {
public:
    int a[100], n;

    void input() {
        cout << "Enter size: ";
        cin >> n;

        cout << "Enter sorted elements: ";
        for (int i = 0; i < n; i++)
            cin >> a[i];
    }

    int linearSearch(int x) {
        for (int i = 0; i < n; i++) {
            if (a[i] == x)
                return i;
        }
        return -1;
    }

    int binarySearch(int x) {
        int low = 0, high = n-1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (a[mid] == x)
                return mid;
            else if (a[mid] < x)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }
};

int main() {
    Searching s;
    int x, ch, pos;

    s.input();

    cout << "Enter element to search: ";
    cin >> x;

    cout << "\n1. Linear Search";
    cout << "\n2. Binary Search";
    cout << "\nEnter choice: ";
    cin >> ch;

    switch (ch) {
        case 1: pos = s.linearSearch(x); break;
        case 2: pos = s.binarySearch(x); break;
        default: cout << "Invalid choice";
                 return 0;
    }

    if (pos == -1)
        cout << "Element not found";
    else
        cout << "Element found at position " << pos+1;

    return 0;
} 