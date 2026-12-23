/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n, dv;
    cin >> n;
    int t=n;
    int max=0;
    n=abs(n);
    for (t=n; t!=0;t/=10)
    {
        dv=t%10;
        if (dv>max)
        {
            max=dv;
        }
    }
    cout<<max;

    return 0;
}