#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-----------------------------------------------------" << endl;
    cout << "|" << setw(8) << "x" << " |"
        << setw(14) << "arcsin(x)" << " |"
        << setw(14) << "S" << " |"
        << setw(8) << "n" << " |" << endl;
    cout << "-----------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        
        if (abs(x) >= 1)
        {
            cout << "|" << setw(8) << setprecision(2) << x << " |"
                << setw(14) << "N/A" << " |"
                << setw(14) << "N/A" << " |"
                << setw(8) << "N/A" << " |" << endl;
            x += dx;
            continue;
        }

        S(x, eps, n, s);
        cout << "|" << setw(8) << setprecision(2) << x << " |"
            << setw(14) << setprecision(6) << asin(x) << " |" 
            << setw(14) << setprecision(6) << s << " |"
            << setw(8) << n << " |" << endl;
        x += dx;
    }
    cout << "-----------------------------------------------------" << endl;
    return 0;
}


void S(const double x, const double eps, int& n, double& s)
{
    n = 0;          
    double a = x;   
    s = a;         

    do {
        n++;        
        A(x, n, a); 
        s += a;     
    } while (fabs(a) >= eps); 
}


void A(const double x, const int n, double& a)
{
    
    double R = (2.0 * n - 1) * (2.0 * n - 1) * x * x / ((2.0 * n) * (2.0 * n + 1));
    a *= R;
}