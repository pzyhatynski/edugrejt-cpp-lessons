#include <iostream>

using namespace std;

int pizzaM, pizzaL, x, y, z;

int main()

{
    cout<<"Ile kupilismy pizzy rozmiaru M: ";
    cin>>pizzaM;

    cout<<"Ile kupilismy pizzy rozmiaru L: ";
    cin>>pizzaL;

    y = 6*pizzaM;

    x = 8*pizzaL;

    cout<<"Ilosc kawalkow to: "<<x+y;


    return 0;
}
