#include <iostream>
#include <cmath>
using namespace std;

// Hàm tính giai thừa
long long giaiThua(int x) {
    long long temp = 1;
    for (int i = 1; i <= x; i++)
        temp *= i;
    return temp;
}

// Hàm tính sin(x) bằng chuỗi Taylor
double tinhSin(double x) {
    double sinX = 0;
    double temp;
    int n = 0;
    double dau = 1;  // Biến để thay đổi dấu (-1)^n

    do {
        temp = dau * pow(x, 2 * n + 1) / giaiThua(2 * n + 1);
        sinX += temp;
        dau = -dau; // Đổi dấu cho số hạng tiếp theo
        n++;
    } while (fabs(temp) > 0.00001); // Điều kiện dừng khi số hạng nhỏ

    return sinX;
}

int main() {
    double x;
    cout << "Nhap gia tri x: ";
    cin >> x;
    cout << "Ket qua Sin(x) la: " << tinhSin(x) << endl;
    return 0;
}
