#include <iostream>
#include <iomanip>
using namespace std;

int main()


{

    int n;
    long double fib[100000];
    int liczba;


    cout << "Podam liczby fibonacciego" << endl;
    cout<< "Ile liczb fibonacciego chcesz wypisac?: ";
    cin>>n;

    fib[0]=1;
    fib[1]=1;

        for(int i=2;i<n;i++)
        {
        fib[i]=fib[i-2]+fib[i-1];
        }

        cout<<setprecision(1000000);

        for(int i=0;i<n;i++)
        {
        cout<<i+1<<".liczba: "<<fib[i]<<endl;
        }


    return 0;
}
