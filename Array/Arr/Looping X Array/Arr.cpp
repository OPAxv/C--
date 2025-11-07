#include <iostream>
using namespace std;

int main() {
    // Deklarasi array dengan ukuran 10
    int arr[10];
    
    // Mengisi array dengan nilai 1 sampai 10 menggunakan loop for
    for (int i = 0; i < 10; i++) {
        arr[i] = i + 1;  // Nilai dimulai dari 1
    }
    
    // Mencetak isi array menggunakan loop for
    cout << "Isi array: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}
