#include <iostream>
#include <fstream>
#include <cstdlib>
#include <stdio.h>

using namespace std;

string imie,nazwisko;
int nr_tel;
int main()
{

cout<<"Podaj swoje imie: "<<endl; cin>>imie;
cout<<"Podaj swoje nazwisko: "<<endl; cin>>nazwisko;
cout<<"Podaj swoj nr telefonu: "<<endl; cin>>nr_tel;

fstream plik;
plik.open("wizytowka.txt",ios::out);

plik<<imie<<endl;
plik<<nazwisko<<endl;
plik<<nr_tel<<endl;

plik.close();


cout<<"JESTES GOTOW ZEBY ZOBACZYC PLIK TXT??"<<endl;
cout<<"KLIKNIJ ENTER"<<endl;
getchar();getchar();




plik.open("wizytowka.txt",ios::in);


string linia;
int nr_linii=1;

while(getline(plik,linia))
{
    switch(nr_linii)
    {
        case 1:imie=linia;                   break;
        case 2:nazwisko=linia;               break;
        case 3:nr_tel=atoi(linia.c_str());   break;
    }


    nr_linii++;

}

    cout<<imie<<endl;
    cout<<nazwisko<<endl;
    cout<<nr_tel<<endl;


plik.close();



    return 0;
}
