#include<bits/stdc++.h>
using namespace std;
#define eps 1e-4

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

double f(double x)
{
    return 3*x - cos(x) - 1;
}

void falsi(double x1, double x2)
{
    double x3 = x1;
    int it = 0;

    while ((x2 - x1) >= eps)
    {
        double denom = f(x2) - f(x1);
        if (fabs(denom) < 1e-12) break;

        x3 = x2 - (f(x2) * (x2 - x1)) / denom;

        if (fabs(f(x3)) < eps) break;

        if (f(x1) * f(x3) < 0) x2=x3;
        else x1=x3;

        it++;
        if (it > 1000) break;
    }

    fout << x3 << endl;
}

int main()
{
    double a, b, c;
    
    fin >> a >> b ;

    while (a < b)
    {
        if (fabs(f(a)) < eps)
        {
            fout << a << endl;
        }
        else if (f(a) * f(a + 1) < 0)
        {
            falsi(a, a + 1);
        }
        a+=1;
    }
}
