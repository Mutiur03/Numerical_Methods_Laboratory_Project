#include <bits/stdc++.h>
using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

double f(double x)
{
    return 3*x - cos(x) - 1;
}

int main()
{
    double x0, x1, x2, eps = 1e-4;
    fin >> x0 >> x1;

    while (true)
    {
        double denom = f(x1) - f(x0);
        if (fabs(denom) < 1e-12) break;

        x2 = x1 - f(x1) * (x1 - x0) / denom;

        if (fabs(x2 - x1) < eps) break;

        x0 = x1;
        x1 = x2;

    }

    fout << "Root = " << x2 << endl;
    return 0;
}
