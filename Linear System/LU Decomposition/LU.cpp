#include<bits/stdc++.h>
using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

int main()
{
    double n,sum,i,j,k;
    fin>>n;
    vector<vector<double>>a(n,vector<double>(n)),l(n,vector<double>(n)),u(n,vector<double>(n));
    vector<double>b(n),y(n),x(n);

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            fin>>a[i][j];
        }
        fin>>b[i];
    }

    for(int i=0;i<n;i++)
    {
        for(k=i;k<n;k++)
        {
            sum=0;
            for(j=0;j<i;j++)
            {
                sum+=l[i][j]*u[j][k];
            }
            u[i][k]=a[i][k]-sum;
        }
        for(k=i;k<n;k++)
        {
            if(i==k) l[i][i]=1;
            else
            {
                sum=0;
            for(j=0;j<i;j++)
            {
                sum+=l[k][j]*u[j][i];
            }
            if(fabs(u[i][i])<1e-9)
            {
                fout<<"NO UNIQUE SOL";
                return 0;
            }
            l[k][i]=(a[k][i]-sum)/u[i][i];
            }
        }
    }

    for(i=0;i<n;i++)
    {
        sum=0;
        for(j=0;j<i;j++)
        {
            sum+=l[i][j]*y[j];
        }
        y[i]=b[i]-sum;
    }

    double nz=0,ra=0,ru=0;
    for(i=0;i<n;i++)
    {
        nz=0;
        for(j=0;j<n;j++)
        {
            if(fabs(u[i][j])>1e-9)
            {
                nz++;
            }
        }
        if(nz) ru++;
        if(nz || fabs(y[i])>1e-9) ra++;
    }

    if(ra!=ru) {
        fout<<"inconsistent";return 0;
    }
    else if(ra!=n) {
        fout<<"Infinite";return 0;
    }
    else fout<<"Unique\n";

    for(i=n-1;i>=0;i--)
    {
        sum=0;
        for(j=i+1;j<n;j++)
        {
            sum+=u[i][j]*x[j];
        }
        x[i]=(y[i]-sum)/u[i][i];
    }

    for(auto it:x)fout<<it<<" ";
}
