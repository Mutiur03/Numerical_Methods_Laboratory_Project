#include<bits/stdc++.h>
using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

double f(double x)
{
    return 3*x - cos(x) - 1;
}

void bisection(double x1, double x2, double tol)
{
    if (f(x1) * f(x2) > 0) return;

    double c = x1;

    while ((x2-x1) >= tol)
    {
        c = (x1+x2)/2.0;
        if (fabs(f(c)) < tol) break;
        if (f(x1) * f(c) < 0) x2 = c;
        else x1 = c;
    }

    fout << c << " ";
}

int main()
{
    double a, b, c;
    fin >> a >> b >> c;

    for (double i = a; i < b; i++)
    {
        if (fabs(f(i)) < c)
        {
            fout << i << " ";
        }
        else if (f(i) * f(i + 1.0) < 0)
        {
            bisection(i, i + 1.0, c);
        }
    }
}
