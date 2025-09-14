#include <iostream>
#include <math.h>
using namespace std;
int uocChung(int a, int b) {
    a = abs(a);
    b = abs(b);
    int n = min(a, b);
    for (int i = n; i > 1;i--)
    {
        if (a % i == 0 && b % i == 0)
            return i;
    }
    return 1;
}
void xuat(int a, int b) {
    if (a==0)
        cout << "Phan so sau khi rut gon la: " << 0;
    else if  (a < 0 && b < 0) {
        cout << "Phan so sau khi rut gon la: ";
        cout << abs(a) << '/' << abs(b);
    }
    else if (b == 1) {
        cout << "Phan so sau khi rut gon la: ";
        cout << a;
    }
    else if (a < 0 || b < 0) {
        cout << "Phan so sau khi rut gon la: ";
        cout <<'-'<< abs(a) << '/' << abs(b);
    }
    else if (a>0&&b>0) {
        cout << "Phan so sau khi rut gon la: ";
        cout << abs(a) << '/' << abs(b);
    }
}
int main()
{
    int a, b;
    do {
        cout << "Nhap tu so: ";
        cin >> a;
        cout << "Nhap mau so: ";
        cin >> b;
        if (b == 0)
            cout << "Moi nhap lai phan so" << endl;
    } while (b == 0);
    int n = uocChung(a, b);
    a = a / n;
    b = b / n;
    xuat(a, b);
    return 0;}

