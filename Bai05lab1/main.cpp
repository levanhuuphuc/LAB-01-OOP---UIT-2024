#include <iostream>
#include <math.h>
using namespace std;
struct cNgayThang {
	int ngay, thang, nam;
};
int soNgay[] = { 31,28,31,30,31,30,31,31,30,31,30,31};

bool cKiemTraNamNhuan(int x) {
	if ((x % 400 == 0) || (x % 4 == 0 && x % 100 != 0))
		return true;
	return false;
}
int cSoNgayTrongThang(int thang, int nam) {

	if (cKiemTraNamNhuan(nam) && thang == 2)
		return 29;
	else
		return soNgay[thang - 1];
}
bool ktNgayHopLe(cNgayThang x) {
	int ngayTrongThang;
	ngayTrongThang = cSoNgayTrongThang(x.thang, x.nam);
	if (x.thang < 1 || x.thang > 12)	return false;
	return (x.ngay > 0 && x.ngay <= ngayTrongThang);
}
void nhap(cNgayThang& x) {
	do {
		cout << "Nhap vao ngay thang nam:" << endl;
		cout << "Nhap ngay thang:" << endl;
		cout << "Nhap ngay: ";	cin >> x.ngay;
		cout << "Nhap thang: ";	cin >> x.thang;
		cout << "Nhap nam: ";	cin >> x.nam;
		if (!ktNgayHopLe(x))
			cout << "Nhap khong hop le - Moi nhap lai.";
	} while (!ktNgayHopLe(x));
}
void xuat(cNgayThang x) {
	cout << x.ngay << '/' << x.thang << '/' << x.nam;
}


cNgayThang cNextDay(cNgayThang x) {
	cNgayThang temp;
	temp = x;
	if (x.ngay < cSoNgayTrongThang(x.thang, x.nam))
		temp.ngay++;
	else {
		temp.ngay = 1;
		temp.thang++;

		if (x.thang == 12) {
			temp.thang = 1;
			temp.nam++;
		}
	}
	return temp;
}
cNgayThang cLastDay(cNgayThang x) {
	cNgayThang temp;
	temp = x;
	if (x.ngay > 1)
		temp.ngay--;
	else {
		temp.thang--;
		if (temp.thang < 1) {
			temp.thang = 12;
			temp.nam--;
		}
		temp.ngay = cSoNgayTrongThang(temp.thang, temp.nam);
	}
	return temp;
}
int demNgay(cNgayThang x) {
	int dem = 0;
	for (int i = 0;i < x.thang;i++) {
		dem += cSoNgayTrongThang(i, x.nam);
	}
	dem = dem + x.ngay;
	return dem;
}

int main() {
	cNgayThang x;
	nhap(x);
	xuat(x);	 cout << endl;
	cout << "Ngay ke tiep: " << endl;
	xuat(cNextDay(x));	cout << endl;
	cout << "Ngay truoc do: " << endl;
	xuat(cLastDay(x));	cout << endl;
	cout << "Do la ngay thu " << demNgay(x) << " trong nam.";

}




