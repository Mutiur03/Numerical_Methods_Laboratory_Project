
## Project Overview
This repository contains a curated collection of **classical numerical methods implemented in C++**, designed for clarity, correctness, and academic use. Each algorithm is accompanied by concise theoretical notes, sample inputs, and generated outputs, making the project suitable for learning, revision, and reference. The implementations focus on **fundamental numerical analysis techniques**.

## Features
- Clean and readable **C++ implementations**
- Algorithm-wise folder structure
- **Theory-oriented approach** for better understanding
- Standardized input/output via text files

## How to Run

1. Navigate to the folder of the desired numerical method.
2. Each folder contains:
   - `input.txt` → for providing input data  
   - `output.txt` → generated after execution
3. Compile the corresponding C++ source file:
    ```
   g++ filename.cpp -o program
    ```

## Numerical Methods Summary

| Domain | Methods | Typical Use Cases | Input  |
|--------|--------|-----------------|---------------|
| **Linear Algebra** | Gauss Elimination, Gauss–Jordan, LU, Inverse Matrix | Solve systems of linear equations; find inverse matrices; LU useful for multiple right-hand sides | Matrix $(A)$ and vector $(B)$; outputs solution vector or reduced form |
| **Root Finding (Bracketed)** | Bisection, False Position | Locate roots where function changes sign; guaranteed convergence | Function expression, interval $([a, b])$ where $(f(a)f(b)<0)$ |
| **Root Finding (Open / Iterative)** | Secant, Newton–Raphson | Rapid convergence; sensitive to initial guesses | Function and derivative (Newton); initial guess(es) for iterative method |
| **Interpolation** | Newton Forward, Newton Backward, Divided Difference | Predict values between known points; forward/backward for start/end points, divided difference for uneven spacing | Tabulated data $(x_i, y_i)$ step size relevant for forward/backward |
| **Differentiation** | Forward Difference, Backward Difference | Estimate derivatives when analytic form is unknown | Tabulated $y(x)$ values; requires uniform spacing \(h\) |
| **Integration** | Simpson’s $1/3$, Simpson’s $3/8$ | Approximate definite integrals; choose method based on number of intervals | Function $f(x)$, integration limits $([a, b])$, number of intervals $(n)$ |
| **ODE Solvers** | Runge–Kutta $(RK4)$ | Solve initial value problems; Euler for simplicity, RK4 for higher accuracy | Initial condition $(x_0, y_0)$, step size $(h)$, target $(x_n)$ |
| **Curve Fitting / Regression** | Least Squares (Linear, Transcendental, Polynomial) | Fit a model to observed data; transform data if nonlinear | Data points $(x_i, y_i)$ compute coefficients minimizing error |

<br/>
<br/>

# Table of Contents

- [Solution of Linear Equations](#solution-of-linear-equations)
  - [Gauss Elimination Method](#gauss-elimination-method)
    - [Theory](#gauss-elimination-theory)
    - [Code](#gauss-elimination-code)
    - [Input](#gauss-elimination-input)
    - [Output](#gauss-elimination-output)
  - [Gauss Jordan Elimination Method](#gauss-jordan-elimination-method)
    - [Theory](#gauss-jordan-theory)
    - [Code](#gauss-jordan-code)
    - [Input](#gauss-jordan-input)
    - [Output](#gauss-jordan-output)
  - [LU Decomposition Method](#lu-decomposition-method)
    - [Theory](#lu-decomposition-theory)
    - [Code](#lu-decomposition-code)
    - [Input](#lu-decomposition-input)
    - [Output](#lu-decomposition-output)
  - [Matrix Inversion](#matrix-inversion)
    - [Theory](#matrix-inversion-theory)
    - [Code](#matrix-inversion-code)
    - [Input](#matrix-inversion-input)
    - [Output](#matrix-inversion-output)

- [Solution of Non-Linear Equations](#solution-of-non-linear-equations)
  - [Bisection Method](#bisection-method)
    - [Theory](#bisection-theory)
    - [Code](#bisection-code)
    - [Input](#bisection-input)
    - [Output](#bisection-output)
  - [False Position Method](#false-position-method)
    - [Theory](#false-position-theory)
    - [Code](#false-position-code)
    - [Input](#false-position-input)
    - [Output](#false-position-output)
  - [Secant Method](#secant-method)
    - [Theory](#secant-theory)
    - [Code](#secant-code)
    - [Input](#secant-input)
    - [Output](#secant-output)
  - [Newton Raphson Method](#newton-raphson-method)
    - [Theory](#newton-raphson-theory)
    - [Code](#newton-raphson-code)
    - [Input](#newton-raphson-input)
    - [Output](#newton-raphson-output)

- [Solution of Interpolation](#solution-of-interpolation)
  - [Newton's Forward Interpolation Method](#newtons-forward-interpolation-method)
    - [Theory](#newtons-forward-interpolation-theory)
    - [Code](#newtons-forward-interpolation-code)
    - [Input](#newtons-forward-interpolation-input)
    - [Output](#newtons-forward-interpolation-output)
  - [Newton's Backward Interpolation Method](#newtons-backward-interpolation-method)
    - [Theory](#newtons-backward-interpolation-theory)
    - [Code](#newtons-backward-interpolation-code)
    - [Input](#newtons-backward-interpolation-input)
    - [Output](#newtons-backward-interpolation-output)
  - [Divided Difference Method](#divided-difference-method)
    - [Theory](#divided-difference-theory)
    - [Code](#divided-difference-code)
    - [Input](#divided-difference-input)
    - [Output](#divided-difference-output)

- [Solution of Curve Fitting Model](#solution-of-curve-fitting-model)
  - [Least Square Regression Method For Linear Equations](#least-square-regression-method-for-linear-equations)
    - [Theory](#least-square-regression-method-for-linear-equations-theory)
    - [Code](#least-square-regression-method-for-linear-equations-code)
    - [Input](#least-square-regression-method-for-linear-equations-input)
    - [Output](#least-square-regression-method-for-linear-equations-output)
  - [Least Square Regression Method For Transcendental Equations](#least-square-regression-method-for-transcendental-equations)
    - [Theory](#least-square-regression-method-for-transcendental-equations-theory)
    - [Code](#least-square-regression-method-for-transcendental-equations-code)
    - [Input](#least-square-regression-method-for-transcendental-equations-input)
    - [Output](#least-square-regression-method-for-transcendental-equations-output)
  - [Least Square Regression Method For Polynomial Equations](#least-square-regression-method-for-polynomial-equations)
    - [Theory](#least-square-regression-method-for-polynomial-equations-theory)
    - [Code](#least-square-regression-method-for-polynomial-equations-code)
    - [Input](#least-square-regression-method-for-polynomial-equations-input)
    - [Output](#least-square-regression-method-for-polynomial-equations-output)

- [Solution of Differential Equations](#solution-of-differential-equations)
  - [Runge Kutta Method](#runge-kutta-method)
    - [Theory](#runge-kutta-theory)
    - [Code](#runge-kutta-code)
    - [Input](#runge-kutta-input)
    - [Output](#runge-kutta-output)

- [Numerical Differentiation](#numerical-differentiation)
  - [Numerical Differentiation by Forward Interpolation Method](#numerical-differentiation-by-forward-interpolation-method)
    - [Theory](#numerical-differentiation-by-forward-interpolation-theory)
    - [Code](#numerical-differentiation-by-forward-interpolation-code)
    - [Input](#numerical-differentiation-by-forward-interpolation-input)
    - [Output](#numerical-differentiation-by-forward-interpolation-output)
  - [Numerical Differentiation by Backward Interpolation Method](#numerical-differentiation-by-backward-interpolation-method)
    - [Theory](#numerical-differentiation-by-backward-interpolation-theory)
    - [Code](#numerical-differentiation-by-backward-interpolation-code)
    - [Input](#numerical-differentiation-by-backward-interpolation-input)
    - [Output](#numerical-differentiation-by-backward-interpolation-output)

- [Solution of Numerical Integrations](#solution-of-numerical-integrations)
  - [Simpson's One-Third Rule](#simpsons-one-third-rule)
    - [Theory](#simpsons-one-third-rule-theory)
    - [Code](#simpsons-one-third-rule-code)
    - [Input](#simpsons-one-third-rule-input)
    - [Output](#simpsons-one-third-rule-output)
  - [Simpson's Three-Eighths Rule](#simpsons-three-eighths-rule)
    - [Theory](#simpsons-three-eighths-rule-theory)
    - [Code](#simpsons-three-eighths-rule-code)
    - [Input](#simpsons-three-eighths-rule-input)
    - [Output](#simpsons-three-eighths-rule-output)


---

## Solution of Linear Equations

### Gauss Elimination Method

#### Gauss Elimination Theory
Gauss elimination is a direct method for solving systems of linear equations. It applies row operations to transform the augmented matrix into an upper-triangular form (forward elimination) and then computes unknowns by back-substitution. A systematic process that reduces a linear system to triangular form so variables can be solved step by step.

### Assumptions
- The coefficient matrix and right-hand side are numeric and well-defined.
- Finite-size system; input is given with sufficient precision for computation.

### Key characteristics
- Two main phases: forward elimination (zeroing below pivots) and back-substitution.
- Pivoting (partial or full) is commonly used to improve numerical stability.
- Detects whether the system has a unique solution, infinitely many solutions, or is inconsistent.

### Advantages
- Simple and general: works for any linear system (when implemented with pivoting).
- Provides exact elimination steps and solution classification (unique/none/infinite).
- Reasonable performance for moderate dense systems (roughly O(n^3) time).

### Limitations
- Can accumulate round-off errors; pivoting is needed for stability.
- Computationally expensive and memory-heavy for very large systems compared to iterative methods.
- Not ideal for sparse systems unless specialized sparse techniques are used.

#### Gauss Elimination Code
```cpp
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

```

#### Gauss Elimination Input
```
3
2 1 -1 8
-3 -1 2 -11
-2 1 2 -3
3
1 2 3 4
2 4 6 8
3 6 9 12
3
1 -2 1 0
2 -4 2 1
3 -6 3 2
```

#### Gauss Elimination Output
```
Input: n = 3
Equations:
2.00x1 + 1.00x2 - 1.00x3 = 8.00
-3.00x1 - 1.00x2 + 2.00x3 = -11.00
-2.00x1 + 1.00x2 + 2.00x3 = -3.00

Output: Unique solution
Solution:
x1 = 2.00
x2 = 3.00
x3 = -1.00

Input: n = 3
Equations:
1.00x1 + 2.00x2 + 3.00x3 = 4.00
2.00x1 + 4.00x2 + 6.00x3 = 8.00
3.00x1 + 6.00x2 + 9.00x3 = 12.00

Output: Infinite solutions (underdetermined system)

Input: n = 3
Equations:
1.00x1 - 2.00x2 + 1.00x3 = 0.00
2.00x1 - 4.00x2 + 2.00x3 = 1.00
3.00x1 - 6.00x2 + 3.00x3 = 2.00

Output: Inconsistent system (no solutions)
```
#### [Back to Contents](#table-of-contents)
---

### Gauss Jordan Elimination Method

#### Gauss Jordan Theory
Gauss–Jordan elimination is a direct method that transforms an augmented matrix to reduced row‑echelon form (RREF) using elementary row operations, so solutions (or inconsistency/dependence) are visible directly without back‑substitution. Gauss–Jordan extends Gaussian elimination by clearing both below and above each pivot to obtain RREF, producing variable values directly.

### Assumptions
- The system is given with numeric coefficients and finite size.
- Row operations (swapping, scaling, adding multiples) are allowed; pivoting may be needed for stability.

### Key characteristics
- Produces reduced row‑echelon form (leading 1s and zeros elsewhere in pivot columns).
- Eliminates both below and above pivots (not just forward elimination).
- Directly shows unique solutions, free variables (infinite solutions), or contradictions (no solution).

### Advantages
- No back‑substitution required; solutions read directly from RREF.
- Makes rank and solution-type (unique/none/infinite) easy to detect.
- Simple to implement and useful for small to moderate dense systems and for teaching.

### Limitations
- Computational cost is O(n^3), so inefficient for very large systems.
- Numerical instability can occur without pivoting; pivoting increases reliability.
- Not optimal for sparse systems where specialized sparse methods are far more efficient.

#### Gauss Jordan Code
```cpp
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

```

#### Gauss Jordan Input
```
3
2 1 -1 8
-3 -1 2 -11
-2 1 2 -3
3
1 2 3 4
2 4 6 8
3 6 9 12
3
1 -2 1 0
2 -4 2 1
3 -6 3 2
```

#### Gauss Jordan Output
```
Input: n = 3
Equations:
2.00x1 + 1.00x2 - 1.00x3 = 8.00
-3.00x1 - 1.00x2 + 2.00x3 = -11.00
-2.00x1 + 1.00x2 + 2.00x3 = -3.00

Output: Unique solution
Solution:
x1 = 2.00
x2 = 3.00
x3 = -1.00

Input: n = 3
Equations:
1.00x1 + 2.00x2 + 3.00x3 = 4.00
2.00x1 + 4.00x2 + 6.00x3 = 8.00
3.00x1 + 6.00x2 + 9.00x3 = 12.00

Output: Infinite solutions (underdetermined system)

Input: n = 3
Equations:
1.00x1 - 2.00x2 + 1.00x3 = 0.00
2.00x1 - 4.00x2 + 2.00x3 = 1.00
3.00x1 - 6.00x2 + 3.00x3 = 2.00

Output: Inconsistent system (no solutions)
```
#### [Back to Contents](#table-of-contents)
---

### LU Decomposition Method

#### LU Decomposition Theory
# LU Decomposition

### Introduction
LU Decomposition is a numerical technique used to **solve systems of linear equations** \(Ax = b\). It factors a square matrix \(A\) into the product of a **lower triangular matrix** \(L\) and an **upper triangular matrix** \(U\), such that:

\[
A = L .U]

This factorization simplifies solving linear systems and computing determinants or inverses.

### Assumptions
- Matrix \(A\) is **square** (n × n).  
- \(A\) is **non-singular** (i.e., has a non-zero determinant).  
- Partial pivoting may be required if zero or small pivot elements occur.  

### Key Characteristics
- Decomposes \(A\) into **L (lower triangular)** and **U (upper triangular)** matrices.  
- Once decomposed, solving \(Ax = b\) reduces to:  
  1. Solve \(Ly = b\) using forward substitution.  
  2. Solve \(Ux = y\) using backward substitution.  
- Can also be used to compute the **determinant**: \(\det(A) = \prod_{i} U_{ii}\).  
- More efficient than Gaussian elimination when solving multiple systems with the same \(A\).  

### Advantages
- Reduces computational effort for multiple right-hand sides.  
- Simplifies matrix inversion and determinant calculation.  
- Numerically stable if **partial pivoting** is applied.  
- Widely used in scientific and engineering computations.

### Limitations
- Requires **square matrices**; not directly applicable to non-square systems.  
- Can fail or produce large e


#### LU Decomposition Code
```cpp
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

```

#### LU Decomposition Input
```
3
2 1 -1 8
-3 -1 2 -11
-2 1 2 -3

```

#### LU Decomposition Output
```
Unique
2 3 -1 
```
#### [Back to Contents](#table-of-contents)
---

### Matrix Inversion

#### Matrix Inversion Theory
# Matrix Inversion

### Introduction
Matrix Inversion is a numerical technique used to find the **inverse** of a square matrix \(A\), denoted as \(A^{-1}\), such that:

\[
A . A^{-1} = I
\]

where \(I\) is the identity matrix. The inverse is useful for solving linear systems, computing determinants, and various applications in engineering and scientific computations.

### Assumptions
- The matrix \(A\) is **square** (n × n).  
- \(A\) is **non-singular** (i.e., \(det(A) not equal to 0\)).  
- The elements of \(A\) are numeric and well-defined.  

### Key Characteristics
- Can be computed using **adjoint and determinant** or **Gauss-Jordan elimination**.  
- Involves calculation of **cofactor matrix**, **adjugate matrix**, and division by the determinant:

   A^(-1)=1/det(A)​⋅adj(A)

- Useful in solving \(Ax = b\) as \(x = A^{-1} b\).  
- Computational complexity increases rapidly with matrix size (O(n³) for standard methods).  

### Advantages
- Provides an explicit formula for the inverse, useful for analytical solutions.  
- Can be used repeatedly to solve multiple systems with the same matrix.  
- Fundamental in linear algebra and various engineering applications.  

### Limitations
- Only applicable to **square, non-singular matrices**.  
- Computationally expensive for large matrices.  
- Numerically unstable if the matrix is **ill-conditioned**.  
- Not suitable for singular or nearly singular matrices.


#### Matrix Inversion Code
```cpp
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

```

#### Matrix Inversion Input
```
3
1 2 3 0
0 1 4 0
5 6 0 0

```

#### Matrix Inversion Output
```
2.66667 -2 -0.555556 
-2.22222 1.66667 0.444444 
0.555556 -0.444444 -0.111111 

```
#### [Back to Contents](#table-of-contents)
---

## Solution of Non-Linear Equations

### Bisection Method

#### Bisection Theory
# Bisection Method

### Introduction
The Bisection Method is a numerical technique for finding the roots of a nonlinear equation \(f(x) = 0\). It is based on the **Intermediate Value Theorem**, which states that if a continuous function changes sign over an interval, there exists at least one root within that interval.

### Assumptions
- The function \(f(x)\) is continuous on the interval \([a, b]\).  
- The interval can be repeatedly halved to approximate the root.  

### Key Characteristics
- The root is approximated by repeatedly dividing the interval into halves.  
- Guaranteed to converge to a root if assumptions are satisfied.  
- Convergence is **linear** and slower compared to methods like Newton-Raphson or Secant.  
- Simple and robust method for finding single roots.  

### Advantages
- Guaranteed to converge if the function is continuous and the initial interval contains a root.  
- Very simple to understand and implement.  
- Works for functions where derivatives are difficult or impossible to compute.  

### Limitations
- Convergence is **slow** (linear rate).  
- Requires the function to be continuous and sign-changing over the interval.  
- Only finds **one root at a time**; multiple roots require separate intervals.  
- Not suitable for functions with very flat slopes near the root, as many iterations may be needed.


#### Bisection Code
```cpp
#include<bits/stdc++.h>
using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

double f(double x)
{
    return 3*x - cos(x) - 1;
}

void bisection(double x1, double x2, double tol)
{
    if (f(x1) * f(x2) > 0) return;

    double c = x1;

    while ((x2-x1) >= tol)
    {
        c = (x1+x2)/2.0;
        if (fabs(f(c)) < tol) break;
        if (f(x1) * f(c) < 0) x2 = c;
        else x1 = c;
    }

    fout << c << " ";
}

int main()
{
    double a, b, c;
    fin >> a >> b >> c;

    for (double i = a; i < b; i++)
    {
        if (fabs(f(i)) < c)
        {
            fout << i << " ";
        }
        else if (f(i) * f(i + 1.0) < 0)
        {
            bisection(i, i + 1.0, c);
        }
    }
}

```

#### Bisection Input
```
0 2 0.0001

```

#### Bisection Output
```
0.607117 
```
#### [Back to Contents](#table-of-contents)
---

### False Position Method

#### False Position Theory
# False Position Method

### Introduction
The False Position Method, also called **Regula Falsi**, is a numerical technique for finding the roots of a nonlinear equation \(f(x) = 0\). It is based on the **Intermediate Value Theorem** and uses **linear interpolation** to approximate the root within a bracketing interval.

### Assumptions
- The function \(f(x)\) is **continuous** on the interval \([a, b]\).   
- The root lies somewhere within the interval \([a, b]\).  

### Key Characteristics
- Uses a **straight line connecting the endpoints** of the interval to approximate the root.  
- Iteratively updates the interval by replacing the endpoint that has the same sign as \(f(c)\).  
- Convergence is generally faster than the Bisection Method but slower than Newton-Raphson for well-behaved functions.  
- Guarantees that the root remains **bracketed** in each iteration.  

### Advantages
- Faster convergence than the Bisection Method in most cases.  
- Simple to implement and only requires function evaluations.  
- Maintains the bracketing property, so the root is always contained within the interval.  

### Limitations
- Convergence is **not guaranteed to be fast** if one endpoint remains nearly fixed for many iterations.  
- Requires the function to be continuous and sign-changing over the interval.  
- May fail or converge slowly for functions with very flat slopes near one endpoint.  
- Only finds **one root at a time**; multiple roots require separate intervals.


#### False Position Code
```cpp
#include<bits/stdc++.h>
using namespace std;
#define eps 1e-4

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

double f(double x)
{
    return 3*x - cos(x) - 1;
}

void falsi(double x1, double x2)
{
    double x3 = x1;
    int it = 0;

    while ((x2 - x1) >= eps)
    {
        double denom = f(x2) - f(x1);
        if (fabs(denom) < 1e-12) break;

        x3 = x2 - (f(x2) * (x2 - x1)) / denom;

        if (fabs(f(x3)) < eps) break;

        if (f(x1) * f(x3) < 0) x2=x3;
        else x1=x3;

        it++;
        if (it > 1000) break;
    }

    fout << x3 << endl;
}

int main()
{
    double a, b, c;
    
    fin >> a >> b ;

    while (a < b)
    {
        if (fabs(f(a)) < eps)
        {
            fout << a << endl;
        }
        else if (f(a) * f(a + 1) < 0)
        {
            falsi(a, a + 1);
        }
        a+=1;
    }
}

```

#### False Position Input
```
0 2

```

#### False Position Output
```
0.6071
```
#### [Back to Contents](#table-of-contents)
---

### Secant Method

#### Secant Theory
# Secant Method
The Secant Method is a numerical technique for finding the roots of a nonlinear equation \(f(x) = 0\). It is an iterative method that approximates the derivative using two successive points, rather than requiring the exact derivative as in Newton-Raphson method.

### Assumptions
- Two initial approximations \(x_0\) and \(x_1\) are given near the root.  
- The function \(f(x)\) is continuous in the interval containing the root.  
- The denominator \(f(x_1) - f(x_0)\) is non-zero during iterations.

### Key Characteristics
- Uses **linear interpolation** to approximate the root.  
- Faster than the Bisection Method in many cases.  
- Converges to the root if the function behaves well and initial guesses are close.  

### Advantages
- Does **not require the derivative** of the function.  
- Often converges faster than the Bisection or False Position method.  
- Simple to implement using only function evaluations.  

### Limitations
- Convergence is **not guaranteed**; it may fail if initial guesses are poor.  
- Not suitable for functions with multiple closely spaced roots.

#### Secant Code
```cpp
#include <bits/stdc++.h>
using namespace std;

string infile = "input.txt";
string outfile = "output.txt";
ifstream fin(infile);
ofstream fout(outfile, ios::app);

double f(double x)
{
    return 3*x - cos(x) - 1;
}

int main()
{
    double x0, x1, x2, eps = 1e-4;
    fin >> x0 >> x1;

    while (true)
    {
        double denom = f(x1) - f(x0);
        if (fabs(denom) < 1e-12) break;

        x2 = x1 - f(x1) * (x1 - x0) / denom;

        if (fabs(x2 - x1) < eps) break;

        x0 = x1;
        x1 = x2;

    }

    fout << "Root = " << x2 << endl;
    return 0;
}

```

#### Secant Input
```
0 1

```

#### Secant Output
```
Root = 0.607102

```
#### [Back to Contents](#table-of-contents)
---

### Newton Raphson Method

#### Newton Raphson Theory
# Newton-Raphson Method

### Introduction
The Newton-Raphson Method is a numerical technique for finding the roots of a nonlinear equation \(f(x) = 0\). It is an **iterative method** that uses the derivative of the function to approximate the root with a tangent line at each iteration.

### Assumptions
- The function \(f(x)\) is **continuous** and differentiable in the interval containing the root.  
- An initial approximation \(x_0\) is chosen close to the actual root.  
- The derivative \(f'(x)\) is **non-zero** near the root.

### Key Characteristics 

- Quadratic convergence near the root if the initial guess is close.  
- Very fast convergence compared to bracketing methods like Bisection or False Position.  
- May diverge if the derivative is zero or the initial guess is far from the root.

### Advantages
- **Fast convergence** (quadratic) when conditions are favorable.  
- Only requires one initial guess.  
- Widely used in scientific and engineering computations for root-finding.  

### Limitations
- Requires computation of the derivative \(f'(x)\).  
- Convergence is **not guaranteed** if the initial guess is poor.  
- May fail or diverge for functions with flat slopes or multiple roots near the initial guess.  
- Not suitable for discontinuous or non-differentiable functions.


#### Newton Raphson Code
```cpp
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

```
#### Newton Raphson Input
```
3
1 -6 11 -6
```

#### Newton Raphson Output
```
The function is : x^3 -6x^2 + 11x-6

The Derivative is : 3x^2 -12x+ 11

Iteration for Root 1
Iteration number: 1
Current x value : 0.87541
f(x) = -0.297682 and f'(x) = 2.79411
Iteration number: 2
Current x value : 0.981949
f(x) = -0.0370851 and f'(x) = 2.10928
Iteration number: 3
Current x value : 0.999531
f(x) = -0.00093867 and f'(x) = 2.00281


Root 1: 1
Search interval for root 1 = [ 0.6, 1.05 ] 

Iteration for Root 2
Iteration number: 1
Current x value : 2.00025
f(x) = -0.000251889 and f'(x) = -1


Root 2: 2
Search interval for root 2 = [ 1.95, 2.4 ] 

Iteration for Root 3
Iteration number: 1
Current x value : 3.05203
f(x) = 0.112332 and f'(x) = 2.32033
Iteration number: 2
Current x value : 3.00362
f(x) = 0.00728361 and f'(x) = 2.02177
Iteration number: 3
Current x value : 3.00002
f(x) = 3.90302e-05 and f'(x) = 2.00012


Root 3: 3
Search interval for root 3 = [ 2.85, 3.3 ] 

```
#### [Back to Contents](#table-of-contents)
---

## Solution of Interpolation

### Newton's Forward Interpolation Method

#### Newton's Forward Interpolation Theory
Newton’s Forward Interpolation formula is used when the required value of the function lies **near the beginning of the data table**.  It is applicable only when the independent variable values are **equally spaced**.


### Assumptions
- The values of the independent variable are equally spaced  
- The interpolation point is close to the **first observation**  
- Forward differences are used for calculation


### Notations
Let the tabulated data be:

| x | x₀ | x₁ | x₂ | ... |
|---|----|----|----|-----|
| y | y₀ | y₁ | y₂ | ... |

Step size: h = x₁ - x₀

Normalized Variable: u = (x - x₀)/h



### Key Characteristics
- It uses **Forward Difference Table**
- It is Suitable for interpolation near the **start of the table**
- Polynomial is constructed incrementally


### Advantages
- Simple and systematic computation
- Efficient for **equally spaced data**


### Limitations
- Accuracy decreases away from the beginning
- Not applicable for **unequally spaced data**

#### Newton's Forward Interpolation Code
```cpp
#include<bits/stdc++.h>
using namespace std;

double calc(double u,double n)
{
    double temp=u;
    for(int i=1;i<n;i++)
    {
        temp*=(u-i);
    }
    return temp;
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
    vector<vector<double>>y(n,vector<double>(n));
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

    double ans=y[0][0],h=x[1]-x[0],u=(a-x[0])/h;

    for(int i=1;i<n;i++)
    {
        ans+= y[0][i]*(calc(u,i)/fact(i));
    }
    fout<< "Answer: " <<ans<<endl;
    fout<<endl;
}
```

#### Newton's Forward Interpolation Input
```
4
3 5 7 9
180 150 120 90
4
```

#### Newton's Forward Interpolation Output
```
For this input:
n = 4
Values of x : 3 5 7 9
Values of y: 180 150 120 90
Determined Value : 4
Answer: 165
```
#### [Back to Contents](#table-of-contents)
---

### Newton's Backward Interpolation Method

#### Newton's Backward Interpolation Theory
Newton’s Backward Interpolation formula is used when the required value lies **near the end of the data table**.   It also assumes **equal spacing** but uses backward differences.


### Assumptions
- The independent variable values are equally spaced  
- The interpolation point is near the **last observation**  
- Backward differences are used for calculation


### Notations
Step size: h = xₙ - xₙ₋₁

Normalized Variable: u = (x - xₙ)/h


### Key Characteristics
- Uses **Backward difference Table**
- More accurate near the **end of the table**
- Similar structure to forward interpolation


### Advantages
- Efficient for interpolation **near the last value**
- Simple for **equally spaced data**


### Limitations
- **Less accurate** near the beginning
- This method is not suitable for unequal spacing

#### Newton's Backward Interpolation Code
```cpp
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
```

#### Newton's Backward Interpolation Input
```
4
3 5 7 9
180 150 120 90
8
```

#### Newton's Backward Interpolation Output
```
For this input:
n = 4
Values of x : 3 5 7 9
Values of y: 180 150 120 90
Determined Value : 8
Answer: 105
```
#### [Back to Contents](#table-of-contents)
---

### Divided Difference Method

#### Divided Difference Theory
Newton’s Divided Difference Interpolation method is used when the data points are **unequally spaced**. It is a more **general** interpolation technique compared to forward and backward methods.


### Key Characteristics
- Works for **unequally spaced data**
- Polynomial is built incrementally
- Easy to add new data points


### Advantages
- **No restriction on spacing**
- Highly flexible
- **Efficient** for updating datasets


### Limitations
- Slightly more computational effort
- More **complex** than finite difference methods


## Comparison of Newton’s Interpolation Methods

| Feature | Forward | Backward | Divided Difference |
|---------------|--------|---------|------------------|
| Data spacing | Equal | Equal | Unequal |
| Best position | Beginning | End | Anywhere |
| Differences used | Forward | Backward | Divided |
| Flexibility | Low | Low | High |


#### Divided Difference Code
```cpp
#include<bits/stdc++.h>
using namespace std;

double calc(vector<double>&x,double i,double val)
{
    double temp=1;
    for(int j=0;j<i;j++)
    {
        temp*= (val-x[j]);
    }
    return temp;
}

double fact(double n)
{
    double ans=1,i=1;
    while(i<=n)
    {
        ans*=i;
        i++;
    }
    return ans;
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
    vector<vector<double>>y(n,vector<double>(n));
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
    double ans=y[0][0];

    for(int i=1;i<n;i++)
    {
        for(int j=0;j<n-i;j++)
        {
            y[j][i]=(y[j+1][i-1]-y[j][i-1])/(x[i+j]-x[j]);
        }
    }

    for(int i=1;i<n;i++)
    {
        ans+= (y[0][i])*(calc(x,i,a)/fact(i));
    }
    
    fout<< "Answer: " <<ans<<endl;
    fout<<endl;
}
```

#### Divided Difference Input
```
4
1 6 7 10
30 180 210 300
8
```

#### Divided Difference Output
```
For this input:
n = 4
Values of x : 1 6 7 10
Values of y: 30 180 210 300
Determined Value : 8
Answer: 240
```
#### [Back to Contents](#table-of-contents)
---

## Solution of Curve Fitting Model

### Least Square Regression Method For Linear Equations

#### Least Square Regression Method For Linear Equations Theory
Least squares linear regression fits a straight line $y = a + bx$ to a set of n observations ($x_i, y_i$) by choosing parameters a (intercept) and b (slope) that minimize the sum of squared residuals.

### Assumptions
- The relationship between $x$ and $y$ is approximately a straight line.
- Each observation ($x_i, y_i$) is independent of the others.
- Errors (differences between actual and predicted values) are small and random.
- The variance of errors is roughly the same for all values of $x$.
- There are no extreme outliers that strongly affect the result.

### Key characteristics
- Fits a straight line that best represents the data.
- Minimizes the sum of squared errors between actual and predicted values.
- Gives a unique solution for slope and intercept.
- Easy to compute and understand.
- Works well when the relationship between variables is linear.
- Used for prediction and trend analysis.

### Advantages
- Simple to compute and interpret.
- Analytic closed‑form solution; efficient for large datasets.
- Provides a clear baseline model and is easily extended (weighted, multiple, polynomial regression).

### Limitations
- Only models linear relationships; nonlinear patterns require transformation or other models.
- Violations of independence or zero‑mean errors invalidate standard inference.
- Extrapolation beyond the observed x range can be highly unreliable.


#### Least Square Regression Method For Linear Equations Code
```cpp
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
    cout << "Wrote output to " << outfile << endl;
}
```

#### Least Square Regression Method For Linear Equations Input
```
5
1 2 3 4 5
5 8 11 14 17
6
7
8
9
```

#### Least Square Regression Method For Linear Equations Output
```
For this input:
n = 5
x: 1 2 3 4 5
y: 5 8 11 14 17
Output: y = 2.00 + 3.00x
Prediction:
x = 6.00 => y = 20.00
x = 7.00 => y = 23.00
x = 8.00 => y = 26.00
x = 9.00 => y = 29.00
```
#### [Back to Contents](#table-of-contents)
---

### Least Square Regression Method For Transcendental Equations

#### Least Square Regression Method For Transcendental Equations Theory

Fit data ($z_i, y_i$) to a model of the form $y = a + b\,g(z)$ where $g$ is a known transcendental function (for example $e^{z/4}$). Transform using $x = g(z)$ to obtain a linear form $y = a + b\,x$ and solve by ordinary least squares.

### Assumptions
- The relationship can be written approximately as $y \approx a + b\,g(z)$.
- Observations $(z_i,y_i)$ are independent.
- Residuals are random with roughly constant variance (homoscedastic).
- No extreme outliers that dominate the fit.


### Key characteristics
- The transform $x=g(z)$ reduces the problem to linear least squares.
- Parameters are found from closed-form normal equations.
- Works with many choices of $g$ (exponential, logarithmic, trigonometric) as long as $g(z_i)$ is defined.

### Advantages
- Simple: uses standard linear least-squares after a one-time transform.
- Efficient: closed-form solution is fast and stable for typical dataset sizes.
- Predictable: straightforward predictions and residual analysis.

### Limitations
- If the true relationship does not match the chosen $g$, the fit is biased.
- Transforming the predictor does not fix non-ideal error behavior; residual assumptions may fail.
- Sensitive to outliers; robust methods may be needed for noisy data.
- Extrapolation beyond observed $z$ is risky, especially for rapidly growing $g$.


#### Least Square Regression Method For Transcendental Equations Code
```cpp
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
    vector<double> x(n), y(n), z(n);
    for (int i = 0; i < n; i++)
        fin >> z[i];
    for (int i = 0; i < n; i++)
        x[i] = exp(z[i] / 4);
    for (int i = 0; i < n; i++)
        fin >> y[i];
    fout << "For this input:" << endl;
    fout << "n = " << n << endl;
    fout << "z: ";
    for (int i = 0; i < n; ++i)
    {
        fout << z[i];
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
    fout << fixed << setprecision(2) << "Output y = " << a << " + " << b << "* e^(z/4)" << endl;
    double zpred;
    bool anyPred = false;
    while (fin >> zpred)
    {
        if (!anyPred)
        {
            fout << "Prediction:" << endl;
            anyPred = true;
        }
        fout << fixed << setprecision(2) << "x = " << zpred << " => y = " << a + b * exp(zpred / 4) << endl;
    }
    fout << endl;
    cout << "Wrote output to " << outfile << endl;
}
```

#### Least Square Regression Method For Transcendental Equations Input
```
5
1 2 3 4 5
50 80 96 120 145
6
7
8
9
```

#### Least Square Regression Method For Transcendental Equations Output
```
For this input:
n = 5
z: 1 2 3 4 5
y: 50 80 96 120 145
Output y = 5.75 + 41.06* e^(z/4)
Prediction:
x = 6.00 => y = 189.76
x = 7.00 => y = 242.03
x = 8.00 => y = 309.13
x = 9.00 => y = 395.30
```
#### [Back to Contents](#table-of-contents)
---

### Least Square Regression Method For Polynomial Equations

#### Least Square Regression Method For Polynomial Equations Theory
Least squares polynomial regression fits a polynomial
$(y = c_0 + c_1x + \dots + c_d x^d)$ to a set of points
$(x_i,y_i)$ by choosing coefficients that minimize the sum of
squared errors between observed and predicted values. The problem is
linear in the coefficients and leads to the normal equations; more
stable solutions use QR factorization or SVD.

### Assumptions
- The relationship between `x` and `y` can be reasonably approximated
    by a degree-`d` polynomial.
- Observations are independent and measurement errors are random.
- Error variance is roughly constant across `x` (homoscedasticity).
- No single outlier dominates the dataset.

### Key characteristics
- Model is linear in coefficients even when predicting nonlinear trend.
- Closed-form normal equations exist; numerically stable solvers
    (QR/SVD) are recommended for higher degrees.
- Flexibility depends on polynomial degree: higher degree → more
    flexibility (and complexity).

### Advantages
- Simple to understand and implement.
- Degree controls bias–variance tradeoff (tunable complexity).
- Efficient for moderate sizes; extendable to weighted fits.

### Limitations
- High-degree fits can overfit and oscillate (Runge phenomenon).
- Extrapolation beyond the data range is unreliable.
- Normal equations may be ill-conditioned; use QR/SVD for stability.
- Sensitive to outliers unless robust techniques are applied.

#### Least Square Regression Method For Polynomial Equations Code
```cpp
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
    cout << "Wrote output to " << outfile << "'" << endl;
}
```

#### Least Square Regression Method For Polynomial Equations Input
```
2 5
1 2 3 4 5
6 11 18 27 38
6
7
8
9
```

#### Least Square Regression Method For Polynomial Equations Output
```
For this input:
d = 2 n = 5
x: 1 2 3 4 5
y: 6 11 18 27 38
Coefficients: 3 2 1 
Prediction:
x = 6.0000 => y = 51.0000
x = 7.0000 => y = 66.0000
x = 8.0000 => y = 83.0000
x = 9.0000 => y = 102.0000
```
#### [Back to Contents](#table-of-contents)
---

## Solution of Differential Equations

### Runge Kutta Method

#### Runge Kutta Theory
The Runge–Kutta methods are a family of single-step numerical techniques for solving initial-value problems of ordinary differential equations of the form $y'=f(x,y)$ with $y(x_0)=y_0$. Each step advances the solution by combining several evaluations of the slope function $f$ inside the step to obtain higher accuracy than simple methods like Euler's.

### Assumptions
    - The function $f(x,y)$ is sufficiently smooth (continuous derivatives) on the interval of interest.
    - The initial value $y(x_0)$ is known.
    - A step size $h$ (or an adaptive strategy) is chosen to keep local errors small.

### Key characteristics
    - Single-step method: each new value uses only the current point.
    - Higher-order accuracy achieved by combining multiple stage slopes within a step.
    - Common variants: RK2 (midpoint/Heun) and RK4 (classical fourth-order).

### Advantages
    - Good accuracy per step without needing derivatives beyond $f$.
    - Easy to implement and extend to adaptive step-size control.
    - Robust for a wide range of non-stiff problems.

### Limitations
    - Higher-order methods require more function evaluations per step (higher cost).
    - Poor choice for stiff ODEs — implicit methods are generally preferred there.
    - Global error accumulates over long intervals unless $h$ is sufficiently small.


#### Runge Kutta Code
```cpp
#include <bits/stdc++.h>
using namespace std;
double f(double x, double y)
{
    return x + pow(y, 2);
}
double rungeKutta(double x0, double y0, double h, double xTarget)
{
    double x = x0;
    double y = y0;
    while (x < xTarget)
    {
        double k1 = h * f(x, y);
        double k2 = h * f(x + h / 2, y + k1 / 2);
        double k3 = h * f(x + h / 2, y + k2 / 2);
        double k4 = h * f(x + h, y + k3);
        y = y + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
        x = x + h;
    }
    return y;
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
    double x0, y0, h, xTarget;
    fin >> x0 >> y0 >> h >> xTarget;
    double result = rungeKutta(x0, y0, h, xTarget);
    fout << "When for x = " << x0 << " we get y = " << y0 << " then " << endl;
    fout << fixed << setprecision(6);
    fout << "Value of y " << " over the intervel [" << x0 << ", " << xTarget << "] is: " << result << endl
         << "with a step size " << h << endl
         << endl;
    cout << "Wrote output to " << outfile << endl;
}
```

#### Runge Kutta Input
```
0 1
0.1
0.2
```

#### Runge Kutta Output
```
When for x = 0 we get y = 1 then 
Value of y  over the intervel [0.000000, 0.200000] is: 1.273563
with a step size 0.100000
```
#### [Back to Contents](#table-of-contents)
---

## Numerical Differentiation

### Numerical Differentiation by Forward Interpolation Method

#### Numerical Differentiation by Forward Interpolation Theory
Newton’s Forward Interpolation is used to estimate the value of a function near the beginning of a set of tabulated values. By differentiating the Newton-Gregory forward difference polynomial, we can derive formulas for the first, second, and higher-order derivatives at any point $x$ near $x_0$.


### Key Characteristics:
- **Spacing:** Requires the independent variable $x$ to be equally spaced (constant h).
- **Reference Point:** Based on the first term $x_0$ and forward differences $\Delta y_0, \Delta^2 y_0, \dots$
- **The Parameter $p$:** Uses the relation $x = x_0 + ph$, where $p = \frac{x - x_0}{h}$.


### Advantages:
- **Efficiency at Start:** Highly accurate for finding derivatives near the start of a data table.
- **Simplicity:** The forward difference table is straightforward to construct.


### Limitations: 
- **End-of-Table Issues:** Becomes highly inaccurate if used to calculate derivatives for values toward the end of the data set.
- **Truncation Error:** Accuracy depends on the number of terms used; ignoring higher-order differences leads to errors.

#### Numerical Differentiation by Forward Interpolation Code
```cpp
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

    u = (p - l) / h;

    double f1 = (1.0 / h) * (
        y[0][1]
        + ((2*u - 1) / 2.0) * y[0][2]
        + ((3*u*u - 6*u + 2) / 6.0) * y[0][3]
        + ((4*u*u*u - 18*u*u + 22*u - 6) / 24.0) * y[0][4]
    );

    fout << "\nFirst derivative f'(p): " << f1 << endl;

    fin.close();
    fout.close();

    return 0;
}

```

#### Numerical Differentiation by Forward Interpolation Input
```
3 1 6 1
```

#### Numerical Differentiation by Forward Interpolation Output
```
Upper limit: 3
Lower limit: 1
Number of intervals: 6
Value of p (in radian): 1

Forward Difference Table:
0.500000    -0.140000    0.044706    -0.014118    0.003408    0.000367    -0.001552    
0.360000    -0.095294    0.030588    -0.010710    0.003774    -0.001185    
0.264706    -0.064706    0.019878    -0.006935    0.002590    
0.200000    -0.044828    0.012943    -0.004346    
0.155172    -0.031885    0.008597    
0.123288    -0.023288    
0.100000    

First derivative f'(p): -0.503732

```
#### [Back to Contents](#table-of-contents)
---

### Numerical Differentiation by Backward Interpolation Method

#### Numerical Differentiation by Backward Interpolation Theory
Newton’s Backward Interpolation is the counterpart used for estimating derivatives near the end of a tabulated data set. It utilizes backward differences ($\nabla$) to approximate the function's slope or curvature.


### Key Characteristics
- **Reference Point:** Based on the last term $x_n$ and backward differences $\nabla y_n, \nabla^2 y_n, \dots$
- **The Parameter $p$:** Uses the relation $x = x_n + ph$, where $p = \frac{x - x_n}{h}$.


### Advantages 
- **End-of-Table Accuracy:** Specifically designed to handle data points at the conclusion of a sequence where forward differences cannot be calculated.
- **Consistency:** Follows the same logic as the forward method, making it easy for students and engineers to learn.


### Limitations
- **Start-of-Table Issues:** Inaccurate for points at the beginning of the data set.

- **Data Sensitivity:** Sensitive to "noisy" data; small errors in $y$ values can lead to large errors in the derivative.

#### Numerical Differentiation by Backward Interpolation Code
```cpp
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

```

#### Numerical Differentiation by Backward Interpolation Input
```
4 0 8 4
```

#### Numerical Differentiation by Backward Interpolation Output
```
Upper limit: 4
Lower limit: 0
Number of intervals: 8
Value of p (in radian): 4

Forward Difference Table:
1.000000    -0.200000    -0.100000    0.207692    -0.230769    0.214854    -0.181432    0.141254    -0.099857    
0.800000    -0.300000    0.107692    -0.023077    -0.015915    0.033422    -0.040178    0.041397    
0.500000    -0.192308    0.084615    -0.038992    0.017507    -0.006756    0.001219    
0.307692    -0.107692    0.045623    -0.021485    0.010750    -0.005538    
0.200000    -0.062069    0.024138    -0.010735    0.005213    
0.137931    -0.037931    0.013403    -0.005523    
0.100000    -0.024528    0.007880    
0.075472    -0.016648    
0.058824    

First derivative using Backward Interpolation f'(p): -0.026492

```
#### [Back to Contents](#table-of-contents)
---

## Solution of Numerical Integrations

### Simpson's One-Third Rule

#### Simpson's One-Third Rule Theory
Simpson’s 1/3 rule is a numerical integration technique based on quadratic interpolation.  The function is approximated by a second-degree polynomial (parabola) over each pair of subintervals.

### Assumptions
- The interval [a, b] is divided into **n** equal subintervals  
- **n must be even**  
- Step size,  $h = (b − a) / n$

### Key Characteristics
- It uses **parabolic arcs** to approximate the curve  
- Provides **better accuracy than the Trapezoidal rule**  
- Exact for **polynomials of degree not more than 3**  
- Error is proportional to the **fourth derivative** of the function  

### Advantages
- It provides higher accuracy for smooth functions  
- The method is simple to implement
- It is Widely used in **Engineering and Scientific computation**


### Limitations
- The method requires **even number of intervals**
- The method is not suitable for **discontinuous functions**

#### Simpson's One-Third Rule Code
```cpp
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
```

#### Simpson's One-Third Rule Input
```
0 1 0.25
```

#### Simpson's One-Third Rule Output
```
Lower Limit: 0
Upper Limit: 1
Value of h: 0.25
Answer: 0.785392
```
#### [Back to Contents](#table-of-contents)
---

### Simpson's Three-Eighths Rule

#### Simpson's Three-Eighths Rule Theory
Simpson’s 3/8 rule is a numerical integration technique based on cubic interpolation. The function is approximated by a **third-degree** polynomial over each group of **three subintervals**.

## Assumptions
- The interval **[a, b]** is divided into **n** equal subintervals  
- **n must be a multiple of 3**  
- Step size:  $h = (b − a) / n$

## Key Characteristics
- It uses **cubic curves** to approximate the function.  
- Provides better accuracy than the **Trapezoidal rule**  
- Exact for **polynomials of degree not more than 3**  
- Error is proportional to the **fourth derivative** of the function  

## Advantages
- This can provide better approximation for functions where cubic terms are significant.
- More accurate than Simpson’s 1/3 rule for some functions  
- Suitable when the number of subintervals is a multiple of 3  
- Simple and systematic implementation  

## Limitations
- Requires the number of intervals to be a **multiple of 3** 
- **Less Efficient** than Simpson's 1/3 rule 
- Slightly more computational work than Simpson’s 1/3 rule  
- Not suitable for **discontinuous functions**


#### Simpson's Three-Eighths Rule Code
```cpp
#include<bits/stdc++.h>
using namespace std;

double f(double x)
{
    return sqrt(x);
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
    double l,r,h,n,ans=0,t1=0,t2=0;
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
    for(int i=1;i<n;i++)
    {
        if(i%3==0) t1+=y[i];
        else t2+=y[i];
    }
    ans=(3*h/8)*(ans+2*t1+3*t2);
    fout<< "Answer: " <<ans<<endl;
    fout<<endl;
}
```

#### Simpson's Three-Eighths Rule Input
```
0 4.5 0.5
```

#### Simpson's Three-Eighths Rule Output
```
Lower Limit: 0
Upper Limit: 4.5
Value of h: 0.5
Answer: 6.32902
```
#### [Back to Contents](#table-of-contents)
---
