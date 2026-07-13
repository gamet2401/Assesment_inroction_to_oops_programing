#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("goals.txt", ios::app);
    string goal;
    cout << "Enter today's goal: ";
    getline(cin, goal);
    fout << goal << endl;
    fout.close();

    cout << "\nPrevious Goals:\n";
    ifstream fin("goals.txt");
    string line;
    while(getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();
    return 0;
}
