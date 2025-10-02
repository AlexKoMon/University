#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float x;
    float y;
    cin >> x;
    cin >> y;
    float r = (-x + sqrt(pow(x,2) - 4*x*y))/(2*x);
    float s = pow(4,-3*x)*sin(y);
    cout << r << endl;
    cout << s << endl;
    float m = max(r,s);
    cout << m << endl;
    system("pause");
    return 0;
}