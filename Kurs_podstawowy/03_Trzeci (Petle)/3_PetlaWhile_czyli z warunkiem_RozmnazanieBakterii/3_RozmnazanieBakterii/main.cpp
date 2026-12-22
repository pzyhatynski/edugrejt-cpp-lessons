#include <iostream>

using namespace std;

int populacja=1; int godzin=0;


int main()
{
    cout << "ZACZYNAMY PRODUKCJE BAKTERII" << endl;

   while(populacja<1000)
    {
        populacja=populacja*2;
        cout<<populacja<<endl;

        godzin=godzin+1;
    }


    cout<<endl;

    cout<<"Ilosc godzin do rozmnozenia wyniosla: "<<godzin;
    cout<<endl;
    cout<<endl;

    return 0;
}
