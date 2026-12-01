
#include <iostream>
#include <string>
using namespace std;

class Registration {
public:
    int id;
    string studentName;
    string courseCode;
    bool occupied;

    Registration() {
        id = 0;
        studentName = "";
        courseCode = "";
        occupied = false;
    }
};

class HashTable {
private:
    static const int SIZE = 10;
    Registration table[SIZE];

public:
    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string name, string course) {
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
        table[index].studentName = name;
        table[index].courseCode = course;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tRegistration ID\tStudent\tCourse\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].id << "\t\t"
                     << table[i].studentName << "\t"
                     << table[i].courseCode;
            } else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable university;

    university.insert(401, "Usman", "CS101");
    university.insert(411, "Fatima", "AI201");
    university.insert(421, "Hamza", "SE301");
    university.insert(406, "Zain", "CS102");
    university.insert(416, "Maryam", "AI202");
    university.insert(426, "Hassan", "SE302");
    university.insert(408, "Ayesha", "CS103");

    university.display();

    return 0;
}

