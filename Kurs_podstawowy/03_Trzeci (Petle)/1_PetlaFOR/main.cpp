#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
    cout<<"Bomba uruchomiona"<<endl;

     for (int i=15; i>=0; i--)
    {
        Sleep(1000);
        system("cls");
        cout<<i<<endl;

    }

    cout<<"JEBUT";

    return 0;
}
