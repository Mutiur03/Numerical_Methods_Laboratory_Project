#include <bits/stdc++.h>
using namespace std;

void gaussJordan(int n, vector<vector<double>> &a, ostream &fout)
{
    const double EPS = 1e-15;

    for (int i = 0; i < n; i++)
    {
        int mx = i;
        for (int j = i + 1; j < n; j++)
            if (abs(a[j][i]) > abs(a[mx][i]))
                mx = j;

        swap(a[i], a[mx]);

        if (abs(a[i][i]) < EPS)
            continue;
        double pivot = a[i][i];
        for (int j = 0; j <= n; j++)
            a[i][j] /= pivot;

        for (int j = 0; j < n; j++)
        {
            if (j == i)
                continue;
            double factor = a[j][i];
            for (int k = 0; k <= n; k++)
                a[j][k] -= factor * a[i][k];
        }
    }

    int rankA = n, rankAug = n;

    for (int i = 0; i < n; i++)
    {
        int nonzero = 0;
        for (int j = 0; j < n; j++)
            if (abs(a[i][j]) > EPS)
                nonzero++;
        if (!nonzero)
            rankA--;
        if (!nonzero && abs(a[i][n]) < EPS)
            rankAug--;
    }

    fout << "Output: ";
    if (rankA != rankAug)
    {
        fout << "Inconsistent system (no solutions)" << endl
             << endl;
        return;
    }
    else if (rankA != n)
    {
        fout << "Infinite solutions (underdetermined system)" << endl
             << endl;
        return;
    }
    else
        fout << "Unique solution" << endl;

    fout << fixed << setprecision(2);
    fout << "Solution:" << endl;
    for (int i = 0; i < n; ++i)
        fout << "x" << (i + 1) << " = " << a[i][n] << endl;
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
            for (int j = 0; j <= n; j++)
                if (!(fin >> a[i][j]))
                {
                    cerr << "Insufficient matrix data in input" << endl;
                    return 1;
                }

        fout << "Input: ";
        fout << "n = " << n << endl;
        fout << fixed << setprecision(2);
        fout << "Equations:" << endl;
        for (int i = 0; i < n; ++i)
        {
            bool firstTerm = true;
            for (int j = 0; j < n; ++j)
            {
                double coeff = a[i][j];
                if (abs(coeff) <= 1e-15)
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
                fout << "0";
            fout << " = " << a[i][n] << endl;
        }
        fout << endl;

        gaussJordan(n, a, fout);
    }

    cout << "Wrote output to " << outfile << endl;
}
