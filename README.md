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
[Add your theory content here]

#### LU Decomposition Code
```
# Add your code here
```

#### LU Decomposition Input
```
[Add your input format here]
```

#### LU Decomposition Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Matrix Inversion

#### Matrix Inversion Theory
[Add your theory content here]

#### Matrix Inversion Code
```
# Add your code here
```

#### Matrix Inversion Input
```
[Add your input format here]
```

#### Matrix Inversion Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

## Solution of Non-Linear Equations

### Bisection Method

#### Bisection Theory
[Add your theory content here]

#### Bisection Code
```
# Add your code here
```

#### Bisection Input
```
[Add your input format here]
```

#### Bisection Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### False Position Method

#### False Position Theory
[Add your theory content here]

#### False Position Code
```
# Add your code here
```

#### False Position Input
```
[Add your input format here]
```

#### False Position Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Secant Method

#### Secant Theory
[Add your theory content here]

#### Secant Code
```
# Add your code here
```

#### Secant Input
```
[Add your input format here]
```

#### Secant Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Newton Raphson Method

#### Newton Raphson Theory
[Add your theory content here]

#### Newton Raphson Code
```
# Add your code here
```

#### Newton Raphson Input
```
[Add your input format here]
```

#### Newton Raphson Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

## Solution of Interpolation

### Newton's Forward Interpolation Method

#### Newton's Forward Interpolation Theory
[Add your theory content here]

#### Newton's Forward Interpolation Code
```
# Add your code here
```

#### Newton's Forward Interpolation Input
```
[Add your input format here]
```

#### Newton's Forward Interpolation Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Newton's Backward Interpolation Method

#### Newton's Backward Interpolation Theory
[Add your theory content here]

#### Newton's Backward Interpolation Code
```
# Add your code here
```

#### Newton's Backward Interpolation Input
```
[Add your input format here]
```

#### Newton's Backward Interpolation Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Divided Difference Method

#### Divided Difference Theory
[Add your theory content here]

#### Divided Difference Code
```
# Add your code here
```

#### Divided Difference Input
```
[Add your input format here]
```

#### Divided Difference Output
```
[Add your output format here]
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
[Add your theory content here]

#### Numerical Differentiation by Forward Interpolation Code
```
# Add your code here
```

#### Numerical Differentiation by Forward Interpolation Input
```
[Add your input format here]
```

#### Numerical Differentiation by Forward Interpolation Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Numerical Differentiation by Backward Interpolation Method

#### Numerical Differentiation by Backward Interpolation Theory
[Add your theory content here]

#### Numerical Differentiation by Backward Interpolation Code
```
# Add your code here
```

#### Numerical Differentiation by Backward Interpolation Input
```
[Add your input format here]
```

#### Numerical Differentiation by Backward Interpolation Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

## Solution of Numerical Integrations

### Simpson's One-Third Rule

#### Simpson's One-Third Rule Theory
[Add your theory content here]

#### Simpson's One-Third Rule Code
```
# Add your code here
```

#### Simpson's One-Third Rule Input
```
[Add your input format here]
```

#### Simpson's One-Third Rule Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---

### Simpson's Three-Eighths Rule

#### Simpson's Three-Eighths Rule Theory
[Add your theory content here]

#### Simpson's Three-Eighths Rule Code
```
# Add your code here
```

#### Simpson's Three-Eighths Rule Input
```
[Add your input format here]
```

#### Simpson's Three-Eighths Rule Output
```
[Add your output format here]
```
#### [Back to Contents](#table-of-contents)
---
