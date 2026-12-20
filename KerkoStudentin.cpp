#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    double nota1, nota2, nota3;
};

int SearchStudent(Student student[], int nrStudenteve) {

    int zgjedhja;
    int kerkoID;
    string kerkoEmrin;
    string kerkoMbiemrin;
    int nrRezultateve = 0;
    int pozita = -1;

    cout << "\n========== KERKIMI I STUDENTIT ==========" << endl;
    cout << "1. Kerko sipas ID-se" << endl;
    cout << "2. Kerko sipas emrit" << endl;
    cout << "3. Kerko sipas mbiemrit" << endl;
    cout << "4. Shfaq te gjithe studentet" << endl;

    cout << "\nZgjedhni menyren e kerkimit: ";
    cin >> zgjedhja;

    switch (zgjedhja) {

    case 1:
        cout << "Shkruaj ID-ne: ";
        cin >> kerkoID;

        for (int i = 0; i < nrStudenteve; i++) {

            if (student[i].id == kerkoID) {

                cout << "\nSTUDENTI U GJET!" << endl;
                cout << "ID: " << student[i].id << endl;
                cout << "Emri: " << student[i].emri << endl;
                cout << "Mbiemri: " << student[i].mbiemri << endl;

                double mesatarja =
                    (student[i].nota1 +
                     student[i].nota2 +
                     student[i].nota3) / 3.0;

                cout << fixed << setprecision(2);
                cout << "Mesatarja: " << mesatarja << endl;

                return i;
            }
        }

        cout << "\nStudenti nuk u gjet!" << endl;
        return -1;

    case 2:
        cout << "Shkruaj emrin: ";
        cin >> kerkoEmrin;

        for (int i = 0; i < nrStudenteve; i++) {

            if (student[i].emri == kerkoEmrin) {

                cout << "\nID: " << student[i].id << endl;
                cout << "Emri: " << student[i].emri << endl;
                cout << "Mbiemri: " << student[i].mbiemri << endl;

                pozita = i;
                nrRezultateve++;
            }
        }

        break;

    case 3:
        cout << "Shkruaj mbiemrin: ";
        cin >> kerkoMbiemrin;

        for (int i = 0; i < nrStudenteve; i++) {

            if (student[i].mbiemri == kerkoMbiemrin) {

                cout << "\nID: " << student[i].id << endl;
                cout << "Emri: " << student[i].emri << endl;
                cout << "Mbiemri: " << student[i].mbiemri << endl;

                pozita = i;
                nrRezultateve++;
            }
        }

        break;

    case 4:
        for (int i = 0; i < nrStudenteve; i++) {

            cout << "\nStudenti " << i + 1 << endl;
            cout << "ID: " << student[i].id << endl;
            cout << "Emri: " << student[i].emri << endl;
            cout << "Mbiemri: " << student[i].mbiemri << endl;
        }

        return -1;

    default:
        cout << "\nZgjedhje e pavlefshme!" << endl;
        return -1;
    }

    if (nrRezultateve == 0) {
        cout << "\nNuk u gjet asnje student!" << endl;
    }
    else {
        cout << "\nNumri i rezultateve: "
             << nrRezultateve << endl;
    }

    return pozita;
}