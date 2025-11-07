#include <iostream>

using namespace std;

int main()
{
    int n, nilai;

    cout << " MASUKAN JUMLAH SISWA: ";
    cin >> n;

    for ( int i = 1; i <= n; ++i)
    {
        cout << " MASUKAN NILAI SISWA KE- "<< i << ":" ;
        cin >> nilai;

        if(nilai >= 60)
        {
            cout << " SISWA KE - " << i <<" dinyatakan LULUS" << '\n';

        } else {
            cout << " SISWA KE - " << i <<" dinyatakan TIDAK LULUS" << '\n';
        }

    }


    return 0;
}