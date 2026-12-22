#include <iostream>

using namespace std;

int wiek;

int x,y;

int main()
{
    cout << "Witamy w rejetratorze wyborczym" << endl;
    cout<<"Podaj swoj wiek: ";
    cin>>wiek;

    x=18;
    y=35;

    if(wiek<18)
    {
        cout<<"NIe mozesz pelnoletni i nie mozesz zostac prezydentem";
    }
    else if ((wiek>18)&&(wiek<35))
    {
        cout<<"Jestes pelnoletni ale nie mozesz kandydowac";
    }
else
{
    cout<<"Mozesz kandydowac";
}
    return 0;
}
