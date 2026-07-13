#include <iostream>
using namespace std;

int main() {
    int screen[7], total=0;
    float avg;
    for(int i=0; i<7; i++) {
        cout << "Enter screen time for day " << i+1 << ": ";
        cin >> screen[i];
        total += screen[i];
    }
    avg = total / 7.0;
    cout << "Total screen time: " << total << endl;
    cout << "Average screen time: " << avg << endl;

    if(avg > 4)
        cout << "Warning: Average exceeds healthy limit!" << endl;
    return 0;
}
