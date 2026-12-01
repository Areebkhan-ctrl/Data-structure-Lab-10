
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;
    bool occupied;

    Book() {
        id = 0;
        title = "";
        author = "";
        occupied = false;
    }
};

class HashTable {
private:
    static const int SIZE = 10;
    Book table[SIZE];

public:
    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string title, string author) {
        int index = hashFunction(id);
        int start = index;

        while (table[index].occupied) {
            index = (index + 1) % SIZE;

            if (index == start) {
                cout << "Hash table is full!\n";
                return;
            }
        }

        table[index].id = id;
        table[index].title = title;
        table[index].author = author;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tBook ID\tTitle\t\tAuthor\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].id << "\t"
                     << table[i].title << "\t"
                     << table[i].author;
            } else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable library;

    library.insert(301, "Data Structures", "Mark Allen");
    library.insert(311, "C++ Programming", "Bjarne");
    library.insert(321, "Database Systems", "Elmasri");
    library.insert(305, "Computer Networks", "Tanenbaum");
    library.insert(315, "Operating Systems", "Galvin");
    library.insert(308, "Artificial Intelligence", "Russell");

    library.display();

    return 0;
}

