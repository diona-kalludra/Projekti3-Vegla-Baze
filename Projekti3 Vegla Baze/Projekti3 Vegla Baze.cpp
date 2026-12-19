// Projekti3 Vegla Baze.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

string emri[100], mbiemri[100];
int id[100];
double nota[100];

int nrStudenteve = 0;

void addStudent() {

    int nr;

    cout << "Sa studente deshiron te regjistrosh? ";
    cin >> nr;

    for (int i = 0; i < nr; i++) {

        cout << "\nStudenti " << i + 1 << endl;

        cout << "ID: ";
        cin >> id[nrStudenteve];

        cout << "Emri: ";
        cin >> emri[nrStudenteve];

        cout << "Mbiemri: ";
        cin >> mbiemri[nrStudenteve];

        cout << "Nota: ";
        cin >> nota[nrStudenteve];

        nrStudenteve++;
    }

    cout << "\nStudentet u regjistruan me sukses!";
}

int main() {
    addStudent();

    return 0;
}
 
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
