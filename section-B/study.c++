#include <iostream>
using namespace std;

int main() {
    int hours;
    cout << "Enter hours studied today: ";
    cin >> hours;

    if(hours < 2)
        cout << "Keep going, you can do more!";
    else if(hours < 5)
        cout << "Good job, stay consistent!";
    else
        cout << "Excellent! Take some rest too.";
    return 0;
}
