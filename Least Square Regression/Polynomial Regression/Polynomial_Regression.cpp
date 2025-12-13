#include <bits/stdc++.h>
using namespace std;

double pro(double x, int n)
{
    double temp = 1;
    for (int i = 0; i < n; i++)
    {
        temp *= x;
    }
    return temp;
}
vector<double> gauss(vector<vector<double>> &a, vector<double> &b)
{
    int n = a.size();
    for (int i = 0; i < n; i++)
    {
        int pivot = i;
        for (int j = i + 1; j < n; j++)
        {
            if (fabs(a[j][i]) > fabs(a[pivot][i]))
            {
                pivot = j;
            }
        }

        swap(a[i], a[pivot]);
        swap(b[i], b[pivot]);

        for (int j = i + 1; j < n; j++)
        {
            double v = a[j][i] / a[i][i];
            for (int k = i; k < n; k++)
            {
                a[j][k] -= (v * a[i][k]);
            }
            b[j] -= (v * b[i]);
        }
    }

    vector<double> ans(n, 0);

    for (int i = n - 1; i >= 0; i--)
    {
        double sum = b[i];
        for (int j = i + 1; j < n; j++)
        {
            sum -= (ans[j] * a[i][j]);
        }
        sum = sum / a[i][i];
        ans[i] = sum;
    }
    return ans;
}

vector<double> poly(vector<double> &x, vector<double> &y, int d)
{
    vector<vector<double>> a(d + 1, vector<double>(d + 1, 0));
    vector<double> b(d + 1, 0);
    int n = d + 1;
    for (int row = 0; row < n; row++)
    {
        for (int col = 0; col < n; col++)
        {
            for (int i = 0; i < x.size(); i++)
            {
                a[row][col] += pro(x[i], row + col);
            }
        }

        for (int i = 0; i < x.size(); i++)
        {
            b[row] += (pro(x[i], row) * y[i]);
        }
    }
    return gauss(a, b);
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
    int d, n;
    if (!(fin >> d >> n))
    {
        cerr << "Error: failed to read degree and n from " << infile << endl;
        return 1;
    }
    vector<double> x(n), y(n), ans;
    for (int i = 0; i < n; i++)
        fin >> x[i];
    for (int i = 0; i < n; i++)
        fin >> y[i];
    ans = poly(x, y, d);

    fout << "For this input:" << endl;
    fout << "d = " << d << " n = " << n << endl;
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
    fout << "Coefficients: ";
    for (auto it : ans)
        fout << it << " ";
    fout << endl;
    double xpred;
    bool anyPred = false;
    while (fin >> xpred)
    {
        if (!anyPred)
        {
            fout << "Prediction:" << endl;
            anyPred = true;
        }
        double ypred = 0.0;
        for (int i = 0; i <= d; ++i)
            ypred += ans[i] * pro(xpred, i);
        fout << fixed << setprecision(4) << "x = " << xpred << " => y = " << ypred << endl;
    }

    fout << endl;

    cout << "Wrote output to '" << outfile << "'" << endl;
}