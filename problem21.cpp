#include <iostream>
#include <unistd.h>
using namespace std;

int main() {
    int seconds;
    cout << "Enter the number of seconds: ";
    cin >> seconds;

    for (int i = seconds - 1; i >= 1; --i) {
        cout << i << " second" << (i == 1 ? "" : "s") << " remaining" << endl;
        sleep(1);
    }

    cout << "Stopped" << endl;
    return 0;
}