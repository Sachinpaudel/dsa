#include <iostream>
using namespace std;

void recursiveCountdown(int number) {

    if (number < 1) {
        return;
    }

    cout << number << endl;

    recursiveCountdown(number - 1);
}

int main() {

    recursiveCountdown(5);

    return 0;
}