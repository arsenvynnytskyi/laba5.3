#include <iostream> 
#include <cmath> 

using namespace std;

double s(const double x);

int main()
{
    double tp, tk, z;
    int n;

    cout << "tp = "; cin >> tp;
    cout << "tk = "; cin >> tk;
    cout << "n  = "; cin >> n;

    double dt = (tk - tp) / n;

    double t = tp;

    while (t <= tk)
    {
        z = s(2 * t + 1) + 2 * s(pow(t, 2)) + sqrt(s(1));
        
        cout << t << "  " << z << endl;
        
        t += dt;
    }
    cout << s(1.0);
    return 0;
}

double s(const double x)
{
    if ((abs(x) >= 1) && (x == 0))
        return ((pow(cos(x), 2) + 1) / exp(x));
    else
    {
        int k = 0;
        double a = 2 * x;
        double S = a;
		double P;

        do
        {
            k++;
            double R = (4 * pow(x, 2)) * (1. * (2 * k - 1)) / (1.* (2 * k + 1));
            a *= R;
            S += a;
        } while (k < 4);

        P = S / (sin(2 * x));
		

        return P;
    }
}


