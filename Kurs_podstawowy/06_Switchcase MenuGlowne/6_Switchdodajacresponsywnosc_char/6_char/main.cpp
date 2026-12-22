#include <iostream>
#include <conio.h>
using namespace std;

char  wybor;

int main()
{
cout << "Podaj liczbe miesiaca: ";
   wybor=getch();

if((wybor=='1')||(wybor=='3')||(wybor=='5')||(wybor=='7')||(wybor=='8')||(wybor=='10')||(wybor=='12'))
    cout<<endl<<"Liczba dni w miesi¹cu to: 31";
    else if((wybor=='4')||(wybor=='6')||(wybor=='9')||(wybor=='11'))
        cout<<endl<<"Liczba dni w miesiacu to: 30";
    else if (wybor=='2')
         cout<<endl<<"Liczba dni w miesiacu to 28 lub 29 bo to Luty";
    else
           cout<<"TO nie jest znak miesiaca...";




    return 0;
}
