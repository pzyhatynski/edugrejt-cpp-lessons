#include <iostream>

using namespace std;

int liczba_uczniow, liczba_cukierkow, x, y ;

int main()
{
    cout << "Ilu uczniow jest w Twojej klasie: ";
    cin >>  liczba_uczniow;

    cout<<"Ile cukierkow kupila mama:";
    cin>>liczba_cukierkow;

    x = liczba_cukierkow/(liczba_uczniow-1);

    cout<<"Cukierkow dla kazdego ucznia: "<<x<<endl;

    y = liczba_cukierkow-x*(liczba_uczniow-1);
    cout<<"Zostanie jeszcze cukierkow: "<<y;
    return 0;
}
