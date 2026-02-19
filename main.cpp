#include <iostream>
#include "LRUCache.h"

using namespace std;

int main() {

    int capacity;
    cout << "Enter cache capacity: ";
    cin >> capacity;

    LRUCache cache(capacity);

    int choice;

    while (true) {
        cout << "\n1. Put";
        cout << "\n2. Get";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";

        cin >> choice;

        if (choice == 1) {
            int key, value;
            cout << "Enter key and value: ";
            cin >> key >> value;

            cache.put(key, value);
        }
        else if (choice == 2) {
            int key;
            cout << "Enter key: ";
            cin >> key;

            int result = cache.get(key);

            if (result == -1)
                cout << "Key not found\n";
            else
                cout << "Value: " << result << endl;
        }
        else if (choice == 3) {
            cache.display();
        }
        else if (choice == 4) {
            break;
        }
        else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}
