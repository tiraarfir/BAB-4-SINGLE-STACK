#include <iostream>
using namespace std;

int main() {
    const int MAX = 10;   // Ukuran maksimum stack
    int stack[MAX];       // Array stack
    int top = -1;         // Penunjuk posisi teratas stack
    int data;             // Variabel untuk input data

    cout << "=== PROGRAM PUSH STACK SAMPAI PENUH ===" << endl;

    while (true) {
        if (top < MAX - 1) {
            cout << "Masukkan data (integer): ";
            cin >> data;

            top++;              // Naikkan posisi top
            stack[top] = data;  // Simpan data ke stack
            cout << "Data " << data << " berhasil di-PUSH ke stack." << endl;
        } else {
            cout << "\nStack sudah penuh, tidak bisa PUSH lagi!" << endl;
            break;  // Keluar dari loop karena stack penuh
        }
    }

    // Tampilkan isi stack setelah penuh
    cout << "\nIsi Stack Saat Ini:\n";
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << endl;
    }

    return 0;
}

