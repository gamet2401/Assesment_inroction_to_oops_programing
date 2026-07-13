#include <iostream>
#include <fstream>
using namespace std;

void logHours() {
    ofstream fout("studylog.txt", ios::app);
    int hours;
    cout << "Enter study hours for today: ";
    cin >> hours;
    fout << hours << endl;
    fout.close();
}

void weeklyReport() {
    ifstream fin("studylog.txt");
    int hours, total=0, days=0;
    while(fin >> hours) {
        total += hours;
        days++;
    }
    fin.close();
    cout << "Total study hours: " << total << endl;
    cout << "Average per day: " << (days ? (float)total/days : 0) << endl;
}

int main() {
    int choice;
    do {
        cout << "\n--- Student Productivity Tracker ---\n";
        cout << "1. Log Study Hours\n";
        cout << "2. Weekly Report\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: logHours(); break;
            case 2: weeklyReport(); break;
            case 3: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 3);
    return 0;
}
