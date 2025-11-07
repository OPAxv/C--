#include <iostream>

using namespace std;

int main(){


    cout << " ================================================ " << endl;
    cout << " Penetapan Dasar Saja " << endl;

    int nilai;
    
        cout << " Masukan Nilai Rata-Rata:  ";
        cin >> nilai;

        if  ( nilai == 90){
            cout << " Nilai nya Sangat baik " << endl;
            } else if (nilai == 80){
            cout << " Nilai nya  Baik" << endl;
            }
    
        else {
            cout << " Nilai nya Buruk " << endl; 
        }

    return 0;
}