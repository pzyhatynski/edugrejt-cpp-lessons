#include <iostream>

using namespace std;

string login,haslo;

int main()
{
    cout<< "Witaj w banku!" << endl;
    cout<<"Podaj login: ";
    cin>>login;
    cout<<"Podaj haslo: ";
    cin>>haslo;

    if ((login=="admin")&& (haslo=="1234"))
    {
        cout<<"Poprawne dane";
    }
    else
    {
        cout<<"Niepoprawne Dane!";

    }
    return 0;
}
