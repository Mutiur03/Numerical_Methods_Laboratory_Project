#include <bits/stdc++.h>
using namespace std;
double f(double x, double y)
{
    return x + pow(y, 2);
}
double rungeKutta(double x0, double y0, double h, double xTarget)
{
    double x = x0;
    double y = y0;
    while (x < xTarget)
    {
        double k1 = h * f(x, y);
        double k2 = h * f(x + h / 2, y + k1 / 2);
        double k3 = h * f(x + h / 2, y + k2 / 2);
        double k4 = h * f(x + h, y + k3);
        y = y + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
        x = x + h;
    }
    return y;
}

int main()
{
    string infile = "input.txt";
    string outfile = "output.txt";
    ifstream fin(infile);
    ofstream fout(outfile, ios::app);
    if (!fin)
    {
        cerr << "Error: failed to open " << infile << " for reading" << endl;
        return 1;
    }
    if (!fout)
    {
        cerr << "Error: failed to open " << outfile << " for writing" << endl;
        return 1;
    }
    double x0, y0, h, xTarget;
    fin >> x0 >> y0 >> h >> xTarget;
    double result = rungeKutta(x0, y0, h, xTarget);
    fout << "When for x = " << x0 << " we get y = " << y0 << " then " << endl;
    fout << fixed << setprecision(6);
    fout << "Value of y " << " over the intervel [" << x0 << ", " << xTarget << "] is: " << result << endl
         << "with a step size " << h << endl
         << endl;
    cout << "Wrote output to " << outfile << endl;
}
