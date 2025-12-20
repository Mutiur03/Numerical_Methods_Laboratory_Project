#include<bits/stdc++.h>
using namespace std;

double f(double x)
{
    return (1.0/(1.0+x*x));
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
    double l,r,h,n,ans=0,temp=0;
    fin>>l>>r>>h;
    n=(r-l)/h;
    fout<<"Lower Limit: "<<l<<endl;
    fout<<"Upper Limit: "<<r<<endl;
    fout<<"Value of h: "<<h<<endl;
    vector<double>y(n+1);
    for(double i=0;i<n+1;i++)
    {
        y[i]=f(l);
        l+=h;
    }
    ans=y[0]+y[n];
    for(double i=1;i<n;i+=2) temp+=y[i];
    ans+=(4*temp);
    temp=0;
    for(double i=2;i<n;i+=2) temp+=y[i];
    ans+=(2*temp);
    ans*=(h/3.0);
    fout<< "Answer: " <<ans<<endl;
    fout<<endl;
}