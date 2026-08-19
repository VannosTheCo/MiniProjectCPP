#include <iostream>
using namespace std;

void smallLetter(char letter) {
    if (letter > 'z') return;
    cout << letter << " ";
    smallLetter(letter + 1);
}

void bigLetter(char letter) {
    if (letter > 'Z') return;
    cout << letter << " ";
    bigLetter(letter + 1);
}

int main() {
    cout << "Small Letter: ";
    smallLetter('a');

    cout << endl;

    cout << "Big Letter: ";
    bigLetter('A');

    return 0;
}