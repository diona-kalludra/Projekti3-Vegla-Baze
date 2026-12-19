// Projekti3 Vegla Baze.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

string emri, mbiemri;
int id; 
double nota;
 
void addStudent() {

    int nr;

    cout << "Sa studente deshiron te regjistrosh? ";
    cin >> nr;

    for (int i = 1; i <= nr; i++) {

        cout << "\nStudenti " << i << endl;

        cout << "ID: ";
        cin >> id;

        cout << "Emri: ";
        cin >> emri;

        cout << "Mbiemri: ";
        cin >> mbiemri;

        cout << "Nota: ";
        cin >> nota;

        cout << "\nStudenti u regjistrua!" << endl;
    }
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
