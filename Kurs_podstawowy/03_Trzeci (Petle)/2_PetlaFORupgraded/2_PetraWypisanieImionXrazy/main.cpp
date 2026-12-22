#include <iostream>

using namespace std;

string imie; int liczba;

int main()
{
    cout << "Witamy w Programie!" << endl;
    cout<< "Podaj Swoje Imie:";
    cin>>imie;
    cout<<"Podaj ilosc razy powtorzenia: ";
    cin>>liczba;

    for (int i=liczba;i>=1;i--)
    {
        cout<<imie<<endl;
    }


    return 0;
}
