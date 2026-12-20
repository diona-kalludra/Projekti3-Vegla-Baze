#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    double nota1, nota2, nota3;
};

double CalculateAverage(Student student[], int nrStudenteve) {

    int kerkoID;
    int pozita = -1;

    cout << "Shkruaj ID-ne e studentit: ";
    cin >> kerkoID;

    for (int i = 0; i < nrStudenteve; i++) {
        if (student[i].id == kerkoID) {
            pozita = i;
            break;
        }
    }

    if (pozita == -1) {
        cout << "Studenti nuk u gjet ne sistem." << endl;
        return -1;
    }

    if (student[pozita].nota1 < 5 || student[pozita].nota1 > 10 ||
        student[pozita].nota2 < 5 || student[pozita].nota2 > 10 ||
        student[pozita].nota3 < 5 || student[pozita].nota3 > 10) {

        cout << "Notat e studentit nuk jane valide." << endl;
        return -1;
    }

    double mesatarja =
        (student[pozita].nota1 +
         student[pozita].nota2 +
         student[pozita].nota3) / 3.0;

    cout << fixed << setprecision(2);

    cout << "\nTe dhenat e studentit u gjeten me sukses." << endl;
    cout << "Emri dhe mbiemri: " << student[pozita].emri
         << " " << student[pozita].mbiemri << endl;
    cout << "ID e studentit: " << student[pozita].id << endl;

    cout << "\nRezultati akademik:" << endl;
    cout << "Mesatarja e notave: " << mesatarja << endl;

    if (mesatarja >= 9.0) {
        cout << "Niveli i suksesit: Shkelqyeshem" << endl;
    }
    else if (mesatarja >= 8.0) {
        cout << "Niveli i suksesit: Shume mire" << endl;
    }
    else if (mesatarja >= 7.0) {
        cout << "Niveli i suksesit: Mire" << endl;
    }
    else if (mesatarja >= 6.0) {
        cout << "Niveli i suksesit: Mjaftueshem" << endl;
    }
    else {
        cout << "Niveli i suksesit: Dobët" << endl;
    }

    if (mesatarja >= 6.0) {
        cout << "Statusi akademik: Ka kaluar" << endl;
    }
    else {
        cout << "Statusi akademik: Nuk ka kaluar" << endl;
    }

    cout << "\nVleresimi i studentit perfundoi me sukses." << endl;

    return mesatarja;
}