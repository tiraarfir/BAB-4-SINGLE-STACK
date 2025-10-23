#include <iostream>
using namespace std;

int main() {
    int stack[5] = {10, 20, 30, 40, 50};
    int top = 4; // Posisi terakhir terisi

    // Potongan utama: proses POP
    while (top >= 0) {
        cout << "Data yang di-POP: " << stack[top] << endl;
        top--;
    }

    cout << "Stack sekarang sudah kosong." << endl;
    return 0;
}

