#include <iostream>
#include <string>
using namespace std;

struct Book {
    string Name;
    Book* Next;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    string dummy;
    getline(cin, dummy);

    Book* first = nullptr;
    Book* last = nullptr;

    for (int i = 0; i < n; i++) {
        string name;
        getline(cin, name);

        Book* b = new Book;
        b->Name = name;
        b->Next = nullptr;

        if (first == nullptr) {
            first = b;
            last = b;
        } else {
            last->Next = b;
            last = b;
        }
    }

    while (true) {
        string cmd;
        getline(cin, cmd);

        if (cmd == "Exit") {
            break;
        }
        else if (cmd == "DeleteLeft" || cmd == "RemoveLeft") {
            if (first != nullptr) {
                Book* temp = first;
                first = first->Next;
                delete temp;
                if (first == nullptr) {
                    last = nullptr;
                }
            }
        }
        else if (cmd == "AddLeft") {
            string name;
            getline(cin, name);

            Book* b = new Book;
            b->Name = name;
            b->Next = first;

            first = b;
            if (last == nullptr) {
                last = b;
            }
        }
        else if (cmd == "AddRight") {
            string name;
            getline(cin, name);

            Book* b = new Book;
            b->Name = name;
            b->Next = nullptr;

            if (last == nullptr) {
                first = b;
                last = b;
            } else {
                last->Next = b;
                last = b;
            }
        }
    }

    int count = 0;
    Book* cur = first;
    while (cur != nullptr) {
        count++;
        cur = cur->Next;
    }

    cout << count << "\n";

    cur = first;
    while (cur != nullptr) {
        cout << cur->Name << "\n";
        cur = cur->Next;
    }

    cur = first;
    while (cur != nullptr) {
        Book* next = cur->Next;
        delete cur;
        cur = next;
    }

    return 0;
}
