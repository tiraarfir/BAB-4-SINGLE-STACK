#include <iostream>
using namespace std;

int main() {
    const int MAX = 10;
    int stack[MAX];
    int top = -1;
    int data;

    cout << "=== PROGRAM PUSH SAMPAI PENUH, POP SAMPAI KOSONG ===" << endl;

    // Proses PUSH
    while (true) {
        cout << "Masukkan data (999 untuk berhenti): ";
        cin >> data;

        if (data == 999)
            break;

        if (top < MAX - 1) {
            top++;
            stack[top] = data;
        } else {
            cout << "Stack Penuh!\n";
            break;
        }
    }

    // Proses POP
    cout << "\nIsi Stack dikeluarkan satu per satu:\n";
    while (top >= 0) {
        cout << stack[top] << endl;
        top--;
    }

    cout << "Stack sekarang kosong.\n";
    return 0;
}

