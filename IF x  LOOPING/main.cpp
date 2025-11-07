#include <iostream>

using namespace std;

int main()
{
    int i;
    for ( i = 1; i <= 10; ++i)
    {
        if(i % 2 == 0)
        {
            cout << i << " = adalah nilai bilangan genap " << '\n';

        } else {
            cout << i << " =  adalah nilai bilangan ganjil " << '\n';
        }

    }

    cout << i << endl;

    return 0;
}