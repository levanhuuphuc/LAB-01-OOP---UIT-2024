#include <iostream>
#include <math.h>
using namespace std;
struct phanSo {
	int tu, mau;
};

void nhap(phanSo &a, phanSo &b) {
	do {
		cout << "Nhap tu so a: ";
		cin >> a.tu;
		cout << "Nhap mau so a: ";
		cin >> a.mau;
		if (a.mau == 0)
			cout << "Moi nhap lai phan so" << endl;
	} while (a.mau == 0);
	do {
		cout << "Nhap tu so b: ";
		cin >> b.tu;
		cout << "Nhap mau so b: ";
		cin >> b.mau;
		if (b.mau == 0)
			cout << "Moi nhap lai phan so" << endl;
	} while (b.mau == 0);
}

phanSo operator +(phanSo a, phanSo b) {
	phanSo temp;
	temp.tu = a.tu * b.mau + b.tu * a.mau;
	temp.mau = a.mau * b.mau;
	return temp;
}

phanSo operator -(phanSo a, phanSo b) {
	phanSo temp;
	temp.tu = a.tu * b.mau - b.tu * a.mau;
	temp.mau = a.mau * b.mau;
	return temp;
}
phanSo operator *(phanSo a, phanSo b) {
	phanSo temp;
	temp.tu = a.tu * b.tu;
	temp.mau = a.mau * b.mau;
	return temp;

}
phanSo operator / (phanSo a, phanSo b) {
	phanSo temp;
	temp.tu = a.tu * b.mau;
	temp.mau = a.mau * b.tu;
	return temp;

}
void xuat(phanSo x) {
	if (x.tu == 0)
		cout << 0;
	else if (x.mau == 1)
		cout << x.tu;
	else
		cout << x.tu << '/' << x.mau;
}
int main() {
	phanSo a, b;
	nhap(a,b);
	cout << "tong 2 phan so la :";
	phanSo tong = a + b;
	xuat(tong); cout << endl;
	cout << "hieu 2 phan so la :";
	phanSo hieu = a - b;
	xuat(hieu); cout << endl;
	cout << "tich 2 phan so la :";
	phanSo tich = a * b;
	xuat(tich); cout << endl;
	cout << "thuong 2 phan so la :";
	phanSo thuong = a / b;
	xuat(thuong); cout << endl;
}
