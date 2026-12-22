#include <iostream>

using namespace std;

int populacja=1; int godzin=0;


int main()
{
    cout << "ZACZYNAMY PRODUKCJE BAKTERII" << endl;

   do
    {
        populacja=populacja*2;
        cout<<populacja<<endl;

        godzin=godzin+1;
    }

    while(populacja<1000);

    cout<<endl;

    cout<<"Ilosc godzin do rozmnozenia wyniosla: "<<godzin<<endl;
    cout<<"Koncowa populacja wyniosla: "<<populacja;

    cout<<endl;
    cout<<endl;

    return 0;
}
