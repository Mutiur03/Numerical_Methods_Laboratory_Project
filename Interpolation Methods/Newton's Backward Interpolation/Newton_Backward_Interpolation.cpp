#include<bits/stdc++.h>
using namespace std;

double calc(double u,double n)
{
    double t=u;
    for(int i=1;i<n;i++)
    {
        t*=(u+i);
    }
    return t;
}

double fact(double n)
{
    double pro=1,i=1;
    while(i<=n)
    {
        pro*=i;
        i++;
    }
    return pro;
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
    double n,a;
    fin>>n;
    vector<double>x(n);
    vector<vector<double>>y(n,vector<double>(n));;
    for(int i=0;i<n;i++) fin>>x[i];
    for(int i=0;i<n;i++) fin>>y[i][0];
    fin>>a;

    fout << "For this input:" << endl;
    fout << "n = " << n << endl;
    fout << "Values of x : ";
    for (int i = 0; i < n; ++i)
    {
        fout << x[i];
        if (i + 1 < n) fout << " ";
    }
    fout << endl;
    fout << "Values of y: ";
    for (int i = 0; i < n; ++i)
    {
        fout << y[i][0];
        if (i + 1 < n) fout << " ";
    }
    fout << endl;
    fout << "Determined Value : ";
    fout<< a<<endl;

    for(int i=1;i<n;i++)
    {
        for(int j=0;j<n-i;j++)
        {
            y[j][i]=y[j+1][i-1]-y[j][i-1];
        }
    }

    double ans=y[n-1][0],h=x[1]-x[0],u=(a-x[n-1])/h;

    for(int i=1;i<n;i++)
    {
        ans+= y[n-i-1][i]*(calc(u,i)/fact(i));
    }

    fout<< "Answer: " <<ans<<endl;
    fout<<endl;
}