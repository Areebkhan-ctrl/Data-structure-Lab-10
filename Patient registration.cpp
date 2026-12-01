
#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name;
    string disease;
    bool occupied;

    Patient() {
        id = 0;
        name = "";
        disease = "";
        occupied = false;
    }
};

class HashTable {
private:
    static const int SIZE = 10;
    Patient table[SIZE];

public:
    int hashFunction(int id) {
        return id % SIZE;
    }

    void insert(int id, string name, string disease) {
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
        table[index].name = name;
        table[index].disease = disease;
        table[index].occupied = true;
    }

    void display() {
        cout << "\nIndex\tPatient ID\tName\tDisease\n";

        for (int i = 0; i < SIZE; i++) {
            cout << i << "\t";

            if (table[i].occupied) {
                cout << table[i].id << "\t\t"
                     << table[i].name << "\t"
                     << table[i].disease;
            } else {
                cout << "Empty";
            }

            cout << endl;
        }
    }
};

int main() {
    HashTable hospital;

    hospital.insert(201, "Ahmed", "Fever");
    hospital.insert(211, "Sara", "Flu");
    hospital.insert(221, "Ali", "Diabetes");
    hospital.insert(205, "Hassan", "Allergy");
    hospital.insert(215, "Ayesha", "Asthma");
    hospital.insert(208, "Bilal", "Fever");

    hospital.display();

    return 0;
}

