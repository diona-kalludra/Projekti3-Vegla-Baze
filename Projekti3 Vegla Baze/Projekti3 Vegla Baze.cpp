#include <iostream>
#include <string>
#include "Student.h"
using namespace std;

const int MAX_STUDENTE = 100;

int SearchStudent(Student student[], int nrStudenteve);
double CalculateAverage(Student student[], int nrStudenteve);

void addStudent(Student student[], int& nrStudenteve) {

    if (nrStudenteve >= MAX_STUDENTE) {
        cout << "Nuk mund te shtohen me shume studente!" << endl;
        return;
    }

    cout << "Shkruaj ID: ";
    cin >> student[nrStudenteve].id;

    cout << "Shkruaj emrin: ";
    cin >> student[nrStudenteve].emri;

    cout << "Shkruaj mbiemrin: ";
    cin >> student[nrStudenteve].mbiemri;

    cout << "Shkruaj tri notat: ";
    cin >> student[nrStudenteve].nota1
        >> student[nrStudenteve].nota2
        >> student[nrStudenteve].nota3;

    nrStudenteve++;

    cout << "Studenti u shtua me sukses!" << endl;
}

void displayStudent(Student student[], int nrStudenteve) {

    if (nrStudenteve == 0) {
        cout << "Nuk ka studente te regjistruar!" << endl;
        return;
    }

    for (int i = 0; i < nrStudenteve; i++) {

        cout << "\n--- Te dhenat e studentit ---" << endl;
        cout << "ID: " << student[i].id << endl;
        cout << "Emri: " << student[i].emri << endl;
        cout << "Mbiemri: " << student[i].mbiemri << endl;
        cout << "Nota 1: " << student[i].nota1 << endl;
        cout << "Nota 2: " << student[i].nota2 << endl;
        cout << "Nota 3: " << student[i].nota3 << endl;
    }
}

int main() {

    Student student[MAX_STUDENTE];
    int nrStudenteve = 0;
    int zgjedhja;

    do {

        cout << "\n===== MENAXHIMI I STUDENTEVE =====" << endl;
        cout << "1. Shto student" << endl;
        cout << "2. Shfaq studentet" << endl;
        cout << "3. Kerko studentin" << endl;
        cout << "4. Llogarit mesataren" << endl;
        cout << "0. Dil nga programi" << endl;

        cout << "\nZgjedhni opsionin: ";
        cin >> zgjedhja;

        switch (zgjedhja) {

        case 1:
            addStudent(student, nrStudenteve);
            break;

        case 2:
            displayStudent(student, nrStudenteve);
            break;

        case 3:
            SearchStudent(student, nrStudenteve);
            break;

        case 4:
            CalculateAverage(student, nrStudenteve);
            break;

        case 0:
            cout << "Programi perfundoi." << endl;
            break;

        default:
            cout << "Zgjedhje e pavlefshme!" << endl;
        }

    } while (zgjedhja != 0);

    return 0;
}
