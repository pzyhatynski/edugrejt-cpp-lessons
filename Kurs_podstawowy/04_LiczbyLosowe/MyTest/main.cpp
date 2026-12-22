#include <iostream>
#include <windows.h>
using namespace std;

string login, haslo;

int main()
{

cout<<"Podaj dane do logowania"<<endl;


while((login!="admin")||(haslo!="1234"))
{

     cout<<"Podaj login: ";
        cin>>login;
    cout<<"podaj haslo: ";
        cin>>haslo;

    if((login!="admin")||(haslo!="1234"))
   {
       cout<<"NIEPOPRAWNE DANE. SPROBUJ PONOWNIE"<<endl;
   }

}

    cout<<"BRAWO ZALOGOWANO!"<<endl;



    return 0;
}
