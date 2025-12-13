#include <bits/stdc++.h>
using namespace std;

pair<double, double> linear(int n, vector<double> &x, vector<double> &y)
{
    double xi = 0, yi = 0, xiyi = 0, xi2 = 0;
    for (int i = 0; i < n; i++)
    {
        xi += x[i];
        yi += y[i];
        xiyi += x[i] * y[i];
        xi2 += x[i] * x[i];
    }
    double b = ((n * xiyi) - (xi * yi)) / ((n * (xi2)) - ((xi) * (xi)));
    double a = (yi - b * xi) / n;
    return {a, b};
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
    int n;
    if (!(fin >> n))
    {
        cerr << "Error: failed to read n from " << infile << endl;
        return 1;
    }
    vector<double> x(n), y(n);
    for (int i = 0; i < n; i++)
        fin >> x[i];
    for (int i = 0; i < n; i++)
        fin >> y[i];
    fout << "For this input:" << endl;
    fout << "n = " << n << endl;
    fout << "x: ";
    for (int i = 0; i < n; ++i)
    {
        fout << x[i];
        if (i + 1 < n)
            fout << " ";
    }
    fout << endl;
    fout << "y: ";
    for (int i = 0; i < n; ++i)
    {
        fout << y[i];
        if (i + 1 < n)
            fout << " ";
    }
    fout << endl;

    auto o = linear(n, x, y);
    double a = o.first, b = o.second;
    fout << fixed << setprecision(2) << "Output: y = " << a << " + " << b << "x" << endl;
    double xpred;
    bool anyPred = false;
    while (fin >> xpred)
    {
        if (!anyPred)
        {
            fout << "Prediction:" << endl;
            anyPred = true;
        }
        fout << fixed << setprecision(2) << "x = " << xpred << " => y = " << a + b * xpred << endl;
    }
    fout << endl;
    cout << "Wrote output to '" << outfile << endl;
}