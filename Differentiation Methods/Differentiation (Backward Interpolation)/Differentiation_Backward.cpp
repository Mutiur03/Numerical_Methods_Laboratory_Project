#include<bits/stdc++.h>
using namespace std;

double f(double x)
{
    return 1.0 / (1.0 + x * x);
}

int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    if (!fin)
    {
        cerr << "Error: failed to open input.txt\n";
        return 1;
    }
    if (!fout)
    {
        cerr << "Error: failed to open output.txt\n";
        return 1;
    }

    double up, l, h, p, t, u;
    int n;

    fin >> up >> l >> n >> p;

    if (n < 4)
    {
        fout << "Error: Number of intervals must be >= 4\n";
        return 1;
    }

    fout << "Upper limit: " << up << endl;
    fout << "Lower limit: " << l << endl;
    fout << "Number of intervals: " << n << endl;
    fout << "Value of p (in radian): " << p << endl;

    h = (up - l) / n;
    t = l;

    vector<vector<double>> y(n + 1, vector<double>(n + 1));

    for (int i = 0; i <= n; i++)
    {
        y[i][0] = f(t);
        t += h;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= n - i; j++)
        {
            y[j][i] = y[j + 1][i - 1] - y[j][i - 1];
        }
    }

    fout << "\nForward Difference Table:\n";
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n - i; j++)
        {
            fout << fixed << setprecision(6) << y[i][j] << "    ";
        }
        fout << endl;
    }

    u = (p - up) / h;

    double f1 = (1.0 / h) * (
        y[n-1][1]
        + ((2*u + 1) / 2.0) * y[n-2][2]
        + ((3*u*u + 6*u + 2) / 6.0) * y[n-3][3]
        + ((4*u*u*u + 18*u*u + 22*u + 6) / 24.0) * y[n-4][4]
    );

    fout << "\nFirst derivative using Backward Interpolation f'(p): " << f1 << endl;

    fin.close();
    fout.close();

    return 0;
}
