#include <iostream>
#include <fstream>
using namespace std;

string  temat, nick;
string tresc[5],odpA[5],odpB[5],odpC[5],odpD[5];
string poprawna[5];





int main()
{

    int nr_linii=1;
    string linia;
    int  nr_pytania=0;
    int pyt=0;
    string odp[4];
    int punkt=0;


   fstream plik;
   plik.open("quizz.txt",ios::in);

    if(plik.good()==false)
    {
        cout<<"Nie znalazlem pliku";
    }

else
{

    while(getline(plik,linia))
    {
        switch(nr_linii)
        {
            case 1: temat=linia  ;                       break;
            case 2: nick=linia  ;                        break;
            case 3: tresc[nr_pytania]=linia;             break;
            case 4: odpA[nr_pytania]=linia ;             break;
            case 5: odpB[nr_pytania]=linia ;             break;
            case 6: odpC[nr_pytania]=linia ;             break;
            case 7: odpD[nr_pytania]=linia  ;            break;
            case 8: poprawna[nr_pytania]=linia  ;        break;

        }
        if(nr_linii==8)
            {
                nr_linii=2;nr_pytania++;}
                nr_linii++;
    }
plik.close();

    for(int i=0;i<=4;i++)
    {
        cout<<"Pytanie "<<pyt+1<<". "<<tresc[i]<<endl;
        cout<<"A. "<<odpA[i]<<endl;
        cout<<"B. "<<odpB[i]<<endl;
        cout<<"C. "<<odpC[i]<<endl;
        cout<<"D. "<<odpD[i]<<endl;
        cin>>odp[i];
       pyt=pyt+1;
        if(odp[i]==poprawna[i])
            {
                punkt++; cout<<"Brawo poprawna odp"<<endl;} else {cout<<"Niestety niepoprawnie, poprawna odpowiedz to: "<<poprawna[i]<<endl;
                }


    }

    cout<<endl<<"Zdobyles razem: "<<punkt<<" punktow";


}








    return 0;
}
