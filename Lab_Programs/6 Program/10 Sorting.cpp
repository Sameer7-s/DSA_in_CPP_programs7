#include <iostream>
#include <algorithm>
using namespace std;

class Sorting {
public:
    int a[100], n;

    void input() {
        cout << "Enter size: ";
        cin >> n;

        cout << "Enter elements: ";
        for (int i = 0; i < n; i++)
            cin >> a[i];
    }

    void bubbleSort() {
        for (int i = 0; i < n-1; i++)
            for (int j = 0; j < n-i-1; j++)
                if (a[j] > a[j+1])
                    swap(a[j], a[j+1]);
    }

    void selectionSort() {
        for (int i = 0; i < n-1; i++) {
            int min = i;
            for (int j = i+1; j < n; j++)
                if (a[j] < a[min])
                    min = j;
           swap(a[i], a[min]);
        }
    }

    void insertionSort() {
        for (int i = 1; i < n; i++) {
            int key = a[i];
            int j = i-1;

            while (j >= 0 && a[j] > key) {
                a[j+1] = a[j];
                j--;
            }
            a[j+1] = key;
        }
    }

    void display() {
        cout << "Sorted array: ";
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
    }
};

int main() {
    Sorting s;
    int ch;

    s.input();

    cout << "\n1. Bubble Sort";
    cout << "\n2. Selection Sort";
    cout << "\n3. Insertion Sort";
    cout << "\nEnter choice: ";
    cin >> ch;

    switch (ch) {
        case 1: s.bubbleSort(); break;
        case 2: s.selectionSort(); break;
        case 3: s.insertionSort(); break;
        default: cout << "Invalid choice";
                 return 0;
    }

    s.display();
    return 0;
}