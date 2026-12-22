#include <iostream>

using namespace std;

string PIN;

int main()
{
    cout << "Witamy w naszym banku!" << endl;
    cout<<"Podaj PIN do karty:";
    cin>>PIN;


    if(PIN!="8338")
    {
        cout<<"NIepoprawny PIN!";
    }

    else
    {
        cout<<"Poprawny PIN brawo!";
    }
    return 0;
}
