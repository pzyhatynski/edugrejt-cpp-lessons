#include <iostream>
#include <fstream>

using namespace std;

int main()
{

    string linia;
    int nr_linii=1;
    string imie, nazwisko;
    int nr_tel ;



    fstream plik;
    plik.open("quizz.txt",ios::in);

    if (plik.good()==false)
    {
           cout<<"Nie ma takiego pliku";
    } else
    {


    while(getline(plik,linia))
    {
       switch(nr_linii)
    {
        case 1: imie=linia; break;
        case 2: nazwisko=linia; break;
        case 3: nr_tel=atoi(linia.c_str());  break;
    }
    nr_linii++;
    }

    plik.close();

    cout<<imie<<endl;
    cout<<nazwisko<<endl;
    cout<<nr_tel<<endl;

 }

    return 0;
}
