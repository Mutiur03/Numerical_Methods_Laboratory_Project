#include<bits/stdc++.h>
using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

vector<vector<double>> get(vector<vector<double>>& a, double x,double y)
{
    int n=a.size();
    vector<vector<double>> temp;
    for(int i=0;i<n;i++)
    {
        if(i==x)continue;
        vector<double>r;
        for(int j=0;j<n;j++)
        {
            if(j==y)continue;
            r.push_back(a[i][j]);
        }
        temp.push_back(r);
    }
    return temp;
}


double det(vector<vector<double>>& a)
{
    int n=a.size();
    if(n==1) return a[0][0];
    if(n==2) return a[0][0]*a[1][1]-a[0][1]*a[1][0];

    vector<vector<double>>temp;
    double ans=0,s=1;

    for(int i=0;i<n;i++)
    {
        temp=get(a,0,i);
        ans+=(s*det(temp));
        s=-s;
    }
    return ans;
}

int main()
{
    double n;
    fin>>n;

    vector<double>b(n);
    vector<vector<double>>a(n,vector<double>(n)),temp;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            fin>>a[i][j];
        }
        fin>>b[i];
    }

    double d=det(a);

    if(d==0)
    {
        fout<<"no";
        return 0;
    }

    vector<vector<double>>co(n,vector<double>(n)),tr(n,vector<double>(n));
    double cod=0;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            temp=get(a,i,j);
            double dd=det(temp);
            if((i+j)%2==0)
            {
                co[i][j]=dd;
            }
            else
            {
                co[i][j]=-dd;
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            tr[j][i]=co[i][j];
            tr[j][i]/=d;
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            fout<<tr[i][j]<<" ";
        }
        fout<<endl;
    }
}
