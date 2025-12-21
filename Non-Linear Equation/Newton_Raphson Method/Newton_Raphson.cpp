#include <bits/stdc++.h>

using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

long double mx,mn,err=1e-3;
long long int n,it,t=1;

long double fun(long double a[],long double x)
{
    long double mul=1,ans=0;
    if(x==0)
        return a[n];
    for(int i=0;i<n;i++)
    {
        mul*=x;
    }
    for(int i=0;i<=n;i++)
    {
        ans+=mul*a[i];
        mul/=x;
    }
    return ans;
}

long double df(long double a[],long double x)
{
    long double mul=1,ans=0;
    if(x==0)
        return 0;
    for(int i=0;i<n-1;i++)
    {
        mul*=x;
    }
    for(int i=0;i<n;i++)
    {
        ans+=(n-i)*mul*a[i];
        mul/=x;
    }
    return ans;
}

void solve(long double a[],long double x)
{
    long double x1,x2,h;
    x1=x;
    h=fun(a,x1)/df(a,x1);
    x2=x1-h;
    it=1;
    fout << "Iteration for Root " << t << "\n" ;
    while(abs(x1-x2)>=err||abs(fun(a,x2))>=err)
    {
        x1=x2;
        fout << "Iteration number: " << it << "\n" ;
        fout << "Current x value : " << x1 << "\n" ;
        fout << "f(x) = " << fun(a,x1) << " and f'(x) = " << df(a,x1) << "\n" ;
        it++;
        h=fun(a,x1)/df(a,x1);
        x2=x1-h;
    }
    fout << "\n\nRoot " << t << ": " << x2 << "\n" ;
    fout << "Search interval for root " << t << " = [ " << x << ", " << x+0.45 << " ] \n\n" ;
    t++;
}
int main()
{
    

    fin >> n ;
    long double a[n+1];
    mx=0;
    for(int i=0;i<=n;i++)
    {
        fin >> a[i] ;
        mx=max(mx,abs(a[i]/a[0]));
    }
    mx+=1;
    mn=-mx;

    fout << "The function is : " ;

    for(int i=0;i<n;i++)
    {
        if(a[i])
        {
            if(a[i]>0&&i)
                fout << "+ " ;
            if(a[i]!=1)
                fout << a[i] ;
         fout << "x" ;
         if(n-i>1)
         fout << "^" << (n-i) << " " ;
        }

    }
    if(a[n]>0)
        fout << "+ " ;
    if(a[n])
    fout << a[n] ;
    fout << "\n\n" ;

    fout << "The Derivative is : " ;

    for(int i=0;i<n-1;i++)
    {
        if(a[i]*(n-i))
        {
            if(a[i]*(n-i)>0&&i)
                fout << "+ " ;
            if(a[i]*(n-i)!=1)
                fout << a[i]*(n-i) ;
         fout << "x" ;
         if(n-i-1>1)
         fout << "^" << (n-i-1) << " " ;
        }

    }
    if(a[n-1]>0)
        fout << "+ " ;
    if(a[n-1])
    fout << a[n-1] ;
    fout << "\n\n" ;

    while(mn<mx)
    {
        if(fun(a,mn)*fun(a,mn+0.45)<0)
        {
            solve(a,mn);
        }
        mn=mn+0.45;
    }

    return 0;
}