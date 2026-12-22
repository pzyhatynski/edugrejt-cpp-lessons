#include <iostream>
#include <conio.h>
using namespace std;

float   x,y;
char wybor;



int main()
{
    cout << "Podaj 1 liczbe: ";
    cin>>x;
    cout<< "Podaj 2 liczbe: ";
    cin>>y;


while(wybor!=5)
   {
    cout<<endl<<endl
    ;
    cout <<"MENU GLOWNE" << endl;
    cout <<"------------------" <<endl;
    cout <<"1. Dodawanie" << endl;
    cout <<"2. Odejmowanie" << endl;
    cout <<"3. Mnozenie" << endl;
    cout <<"4. Dzielenie" << endl;
    cout <<"5. WYJDZ Z PROGRAMU" << endl;


    cout<<endl<< "Wybierz: ";
   wybor=getch();

    switch(wybor)
    {
    case '1':
        cout<<endl<<"Dodawanie: "<<x+y;
    break;
    case '2':
        cout<<endl<<"Odejmowanie: "<<x-y;
    break;
    case '3':
        cout<<endl<<"Mnozenie: "<<x*y;
    break;
    case '4':
        if(y==0)
        {
            cout<<endl<<"Nie mozna dzielic przez zero";
        }
        else cout<<endl<<"Dzielenie: "<<x/y;
    break;
    case '5':
    break;
    default:
        cout<<endl<<"Nie ma takiej opcji w menu ";

    }
     getchar();getchar();
        system("cls");


   }
   cout<<endl<<"DZIEKUJEMY ZA ZABAWE";

    return 0;
}
