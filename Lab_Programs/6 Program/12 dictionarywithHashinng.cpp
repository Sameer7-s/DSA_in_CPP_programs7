#include <iostream>
#include <unordered_map>
using namespace std;

class Dictionary {
public:
    unordered_map<int, string> d;

    void insert() {
        int key;
        string value;

        cout << "Enter key and value: ";
        cin >> key >> value;
        d[key] = value;
    }

    void search() {
        int key;
        cout << "Enter key: ";
        cin >> key;

        if (d.count(key))
            cout << "Found: " << d[key];
        else
            cout << "Not found";
    }

    void remove() {
        int key;
        cout << "Enter key: ";
        cin >> key;

        if (d.erase(key))
            cout << "Deleted";
        else
            cout << "Key not found";
    }

    void display() {
        for (auto i : d)
            cout << i.first << " : " << i.second << endl;
    }
};

int main() {
    Dictionary d;
    int ch;

    do {
        cout << "\n1. Insert\n2. Search\n3. Delete";
        cout << "\n4. Display\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch (ch) {
            case 1: d.insert(); break;
            case 2: d.search(); break;
            case 3: d.remove(); break;
            case 4: d.display(); break;
            case 5: break;
            default: cout << "Invalid choice";
        }
    } while (ch != 5);

    return 0;
}