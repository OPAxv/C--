#include <iostream>

using namespace std;

int main()
{
    //deklarasi
    string cars [] = { "HONDA", "TOYOTA", "MUSTANG", "MAZDA", "INNOVA"};

/* 
    cout << cars[0] <<'\n';
    cout << cars[1] <<'\n';
    cout << cars[2] <<'\n';
 */  


//looping with array
for (int i = 0; i < 5; i++)
    {
    cout << cars[i] << '\n';
    }




    return 0;
}