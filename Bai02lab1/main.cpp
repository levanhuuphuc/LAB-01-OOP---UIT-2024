//Bài tập 2: Viết chương trình nhập vào hai phân số, tìm phân số lớn nhất và xuất kết quả.
#include <iostream>
using namespace std;
struct phanSo {
	int	tuSo;
	int mauSo;
};
// hàm trả về phân số lơn hơn
phanSo phanSoLonHon(phanSo a, phanSo b) {
    if (a.mauSo * b.mauSo > 0)
    {
        if (a.tuSo * b.mauSo > b.tuSo * a.mauSo)
            return a;
        else if (a.tuSo * b.mauSo < b.tuSo * a.mauSo)
            return b;
        else    return a;
    }
    else if (a.mauSo * b.mauSo < 0) {
        if (a.tuSo * b.mauSo > b.tuSo * a.mauSo)
            return b;
        else if (a.tuSo * b.mauSo < b.tuSo * a.mauSo)
            return a;
    }
}
// hàm nhập phân số
void nhap(phanSo &a, phanSo &b) {
    do {
        cout << "Nhap tu so a: ";
        cin >> a.tuSo;
        cout << "Nhap mau so a: ";
        cin >> a.mauSo;
        if (a.mauSo == 0)
            cout << "Phan so khong hop le, moi nhap lai phan so" << endl;
    } while (a.mauSo == 0);
    do {
        cout << "Nhap tu so b: ";
        cin >> b.tuSo;
        cout << "Nhap mau so b: ";
        cin >> b.mauSo;
        if (b.mauSo == 0)
            cout << "Moi nhap lai phan so" << endl;
    } while (b.mauSo == 0);
}
// hàm xuất phân số
void xuat(phanSo x) {
    cout << "Phan so lon hon la: ";
    cout << x.tuSo << '/' << x.mauSo;
}
int main() {
    phanSo a;
    phanSo b;
    nhap(a, b);
    phanSo c = phanSoLonHon(a, b);
    if (a.tuSo != b.tuSo &&a.mauSo != b.mauSo)
        xuat(c);
    else
        cout << -1;
    return 0;
}


