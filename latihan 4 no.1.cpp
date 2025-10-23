#include <iostream>
using namespace std;

int main() {
    const int MAX = 10;
    int stack[MAX];
    int top = -1;
    int data;

    cout << "=== PROGRAM STACK (PUSH & POP) ===" << endl;

    while (true) {
        cout << "\nInput data (999 untuk berhenti): ";
        cin >> data;

        if (data == 999) {
            cout << "Proses selesai.\n";
            break;
        } 
        else if (data >= 60) { // PUSH
            if (top < MAX - 1) {
                top++;
                stack[top] = data;
                cout << "Data " << data << " berhasil di-PUSH ke stack.";
            } else {
                cout << "Stack Penuh!" << endl;
                break;
            }
        } 
        else { // POP
            if (top >= 0) {
                cout << "Data " << stack[top] << " di-POP dari stack." << endl;
                top--;
            } else {
                cout << "Stack Kosong!" << endl;
                break;
            }
        }
    }

    return 0;
}

