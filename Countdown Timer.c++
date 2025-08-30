#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    int n;
    cout << "Enter seconds: ";
    cin >> n;
    while (n > 0) {
        cout << "\r" << n-- << " seconds left" << flush;
        this_thread::sleep_for(chrono::seconds(1));
    }
    cout << "\nTime's up!\n";
}
