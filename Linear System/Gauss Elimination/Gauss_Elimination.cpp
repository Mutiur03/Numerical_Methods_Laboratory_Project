#include <bits/stdc++.h>
using namespace std;

void gauss(int n, vector<vector<double>> &a, ostream &fout)
{
    for (int i = 0; i < n; i++)
    {
        int mx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (abs(a[mx][i]) < abs(a[j][i]))
            {
                mx = j;
            }
        }

        swap(a[mx], a[i]);

        if (abs(a[i][i]) < 1e-15)
            continue;

        for (int j = i + 1; j < n; j++)
        {
            double rat = a[j][i] / a[i][i];
            for (int k = 0; k <= n; k++)
            {
                a[j][k] -= (rat * a[i][k]);
            }
        }
    }

    int ranka = n, rankah = n;

    for (int i = 0; i < n; i++)
    {
        int nonzero = 0;
        for (int j = 0; j < n; j++)
        {
            if (abs(a[i][j]) > 1e-15)
                nonzero++;
        }
        if (!nonzero)
            ranka--;
        if (!nonzero && abs(a[i][n]) < 1e-15)
            rankah--;
    }
    fout << "Output: ";
    if (ranka != rankah)
    {
        fout << "Inconsistent system (no solutions)" << endl
             << endl;
        return;
    }
    else if (ranka != n)
    {
        fout << "Infinite solutions (underdetermined system)" << endl
             << endl;
        return;
    }
    else
        fout << "Unique solution" << endl;

    vector<double> ans(n);

    for (int i = n - 1; i >= 0; i--)
    {
        double c = a[i][n];
        for (int j = i + 1; j < n; j++)
        {
            c -= (ans[j] * a[i][j]);
        }
        ans[i] = (c / a[i][i]);
    }

    fout << fixed << setprecision(2);
    fout << "Solution:" << endl;
    for (int i = 0; i < n; ++i)
    {
        fout << "x" << (i + 1) << " = " << ans[i] << endl;
    }
    fout << endl;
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
    while (fin >> n)
    {
        vector<vector<double>> a(n, vector<double>(n + 1));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j <= n; j++)
            {
                if (!(fin >> a[i][j]))
                {
                    cerr << "Insufficient matrix data in input" << endl;
                    return 1;
                }
            }
        }
        fout << "Input: ";
        fout << "n = " << n << endl;
        fout << fixed << setprecision(2);
        fout << "Equations:" << endl;
        const double EPS = 1e-15;
        for (int i = 0; i < n; ++i)
        {
            bool firstTerm = true;
            for (int j = 0; j < n; ++j)
            {
                double coeff = a[i][j];
                if (abs(coeff) <= EPS)
                    continue;

                if (firstTerm)
                {
                    if (coeff < 0)
                        fout << "-";
                    fout << abs(coeff) << "x" << (j + 1);
                    firstTerm = false;
                }
                else
                {
                    if (coeff < 0)
                        fout << " - " << abs(coeff) << "x" << (j + 1);
                    else
                        fout << " + " << coeff << "x" << (j + 1);
                }
            }

            if (firstTerm)
            {
                fout << "0";
            }

            fout << " = " << a[i][n] << endl;
        }
        fout << endl;

        gauss(n, a, fout);
    }

    cout << "Wrote output to " << outfile << endl;
}
