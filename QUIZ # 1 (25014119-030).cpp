#include <iostream>
using namespace std;

int main() {

    int n, p, h = 0, t = 0, i;

    cout << "Enter number of photos: ";
    cin >> n;

    for(i = 1; i <= n; i++) {
        cout << "Enter price of photo " << i << ": ";
        cin >> p;

        t = t + p;

        if(p > 80) {
            cout << "High Quality Print" << endl;
            h++;
        } else {
            cout << "Standard Print" << endl;
        }
    }

    cout << "\nTotal Revenue = " << t << endl;
    cout << "High Quality Prints = " << h << endl;

    return 0;
}
