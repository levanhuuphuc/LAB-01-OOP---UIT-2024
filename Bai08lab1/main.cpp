#include <iostream>
#include <string>
#include <algorithm>
#include <cstring>
using namespace std;
// khai báo cấu trúc giờ bay
struct cGioBay {
	int gio, phut;
};
//khai báo cấu truc ngày bay
struct cNgayBay {
	int ngay, thang, nam;
};
//Khai bao cấu trúc chuyến bay
struct cChuyenBay {
	char  cMaChuyen [6], cNoiDi [21], cNoiDen [21];
	cNgayBay ngayBay;
	cGioBay gioBay;

};
//Hàm kiểm tra mã chuyến
bool ktMaChuyen(const char ma[]) {
	int n = strlen(ma);
	if (n != 5) return false;
	for (int i = 0;i < n;i++) {
		if ((ma[i] <'a'&& ma[i]>'z'||ma[i]<'A'&&ma[i]>'Z'||ma[i]<'0'&&ma[i]>'9'))
			return false;
	}
	return true;
}
//Hàm kiểm tra nơi đến và nơi đi
bool ktMaDiaDiem(const char ma[]) {
	if (ma[0] == '\0') // Kiểm tra nếu chuỗi rỗng
		return false;

	int n = strlen(ma);
	for (int i = 0; i < n; i++) {
		char c = ma[i];
		if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' '))
			return false;
	}
	return true;
}

//hàm kiểm tra ngày hợp lệ có trên lịch
bool ktNgayHopLe(int ngay, int thang, int nam) {
	if (nam < 1950 || nam > 2025)	 return false;
	if (thang < 1 || thang > 12)	return false;
	int ngayTrongThang[] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	if (nam % 4 == 0 && (nam % 100 != 0 || nam % 400 == 0)) ngayTrongThang[2] = 29;
	return (ngay > 0 && ngay <= ngayTrongThang[thang]);
}
void nhap(cChuyenBay x[], int n) {
	cin.ignore();
	for (int i = 0;i < n;i++) {
		 do {
			cout << "Ma chuyen bay : ";
			cin.getline(x[i].cMaChuyen, 6);
			if (ktMaChuyen(x[i].cMaChuyen)) {
				break;
			}
		cout << " Ma chuyen bay khong hop le-  Vui long nhap lai!" << endl;
		} while (1);
		 do {
			 cout << "Nhap ngay bay theo Ngay_Thang_Nam : ";
			 cin >> x[i].ngayBay.ngay >> x[i].ngayBay.thang >> x[i].ngayBay.nam;
			 if (ktNgayHopLe(x->ngayBay.ngay, x->ngayBay.thang, x->ngayBay.nam))
				 break;
			 cout << "Ngay bay khong hop le - Vui long nhap lai" << endl;
		 } while (1);
		cout << "Nhap gio bay: ";
		cin >> x[i].gioBay.gio;
		cout << "Nhap phut bay:";
		cin>>x[i].gioBay.phut;
		cin.ignore();
		do {
			cout << "Nhap noi di: ";
			cin.getline(x[i].cNoiDi, 21);
			if (ktMaDiaDiem(x[i].cNoiDi)) {
				break;
			}
				cout << "Loi: Noi di chi duoc chua chu cai. Vui long nhap lai!\n";

		} while (ktMaDiaDiem(x[i].cNoiDi));

		do {
			cout << "Nhap noi den: ";
			cin.getline(x[i].cNoiDen, 21);
			if (ktMaDiaDiem(x[i].cNoiDen))
				break;
				cout << "Loi: Noi den chi duoc chua chu cai. Vui long nhap lai!\n";

		} while (ktMaDiaDiem(x[i].cNoiDen));
	}
}

void xuat(cChuyenBay x[], int n) {
	for (int i = 0;i < n;i++) {
		cout << x[i].cMaChuyen << endl;
		cout << x[i].ngayBay.ngay << '/' << x[i].ngayBay.thang << '/' << x[i].ngayBay.nam << endl;
		cout << x[i].gioBay.gio << ':' << x[i].gioBay.phut << endl;
		cout << x[i].cNoiDi << endl;
		cout << x[i].cNoiDen << endl;
	}
}
int cDemChuyenBay(cChuyenBay x[], int n) {
	int count = 0; // bo dem
	char sNoiDi[21], sNoiDen[21];

	cin.ignore();
	cout << "Nhap noi di dem: ";
	cin.getline(sNoiDi, 21);
	cout << "Nhap noi den dem: ";
	cin.getline(sNoiDen, 21);

	for (int i = 0; i < n; i++) {
		if (strcmp(x[i].cNoiDi, sNoiDi) == 0 && strcmp(x[i].cNoiDen, sNoiDen) == 0) {
			count++;
		}
	}
	return count;
}
void timTheoMaChuyenBay(cChuyenBay x[], int n) {
	char maChuyen[6];
	cout << "Nhap ma chuyen bay: ";
	cin.ignore();
	cin.getline(maChuyen, 6);

	bool found = false;
	for (int i = 0; i < n; i++) {
		if (strcmp(x[i].cMaChuyen, maChuyen) == 0) {
			cout << "Tim thay chuyen bay:" << endl;
			cout << "Ma chuyen: " << x[i].cMaChuyen << endl;
			cout << "Ngay bay: " << x[i].ngayBay.ngay << "/" << x[i].ngayBay.thang << "/" << x[i].ngayBay.nam << endl;
			cout << "Gio bay: " << x[i].gioBay.gio << ":" << x[i].gioBay.phut << endl;
			cout << "Noi di: " << x[i].cNoiDi << endl;
			cout << "Noi den: " << x[i].cNoiDen << endl;
			found = true;
			break;  // Mỗi mã chuyến bay thường là duy nhất
		}
	}
	if (!found) cout << "Khong tim thay chuyen bay.\n";
}

void timTheoNoiDi(cChuyenBay x[], int n) {
	char noiDi[21];
	cout << "Nhap noi di: ";
	cin.ignore();
	cin.getline(noiDi, 21);

	bool found = false;
	for (int i = 0; i < n; i++) {
		if (strcmp(x[i].cNoiDi, noiDi) == 0) {
			cout << "Tim thay chuyen bay:" << endl;
			cout << "Ma chuyen: " << x[i].cMaChuyen << endl;
			cout << "Ngay bay: " << x[i].ngayBay.ngay << "/" << x[i].ngayBay.thang << "/" << x[i].ngayBay.nam << endl;
			cout << "Gio bay: " << x[i].gioBay.gio << ":" << x[i].gioBay.phut << endl;
			cout << "Noi den: " << x[i].cNoiDen << endl;
			found = true;
		}
	}
	if (!found) cout << "Khong tim thay chuyen bay." << endl;
}
void timTheoNoiDen(cChuyenBay x[], int n) {
	char noiDen[21];
	cout << "Nhap noi den: ";
	cin.ignore();
	cin.getline(noiDen, 21);

	bool found = false;
	for (int i = 0; i < n; i++) {
		if (strcmp(x[i].cNoiDen, noiDen) == 0) {
			cout << "Tim thay chuyen bay:" << endl;
			cout << "Ma chuyen: " << x[i].cMaChuyen << endl;
			cout << "Ngay bay: " << x[i].ngayBay.ngay << "/" << x[i].ngayBay.thang << "/" << x[i].ngayBay.nam << endl;
			cout << "Gio bay: " << x[i].gioBay.gio << ":" << x[i].gioBay.phut << endl;
			cout << "Noi di: " << x[i].cNoiDi << endl;
			found = true;
		}
	}
	if (!found) cout << "Khong tim thay chuyen bay." << endl;
}
// hàm sắp xếp.
bool soSanhThoiGian(const cChuyenBay& a, const cChuyenBay& b) {
	if (a.ngayBay.nam != b.ngayBay.nam)
		return a.ngayBay.nam < b.ngayBay.nam;
	if (a.ngayBay.thang != b.ngayBay.thang)
		return a.ngayBay.thang < b.ngayBay.thang;
	if (a.ngayBay.ngay != b.ngayBay.ngay)
		return a.ngayBay.ngay < b.ngayBay.ngay;
	if (a.gioBay.gio != b.gioBay.gio)
		return a.gioBay.gio < b.gioBay.gio;
	return a.gioBay.phut < b.gioBay.phut;
}
void hienThiChuyenBayTheoNoiDiVaNgay(cChuyenBay x[], int n) {
	char noiDi[21];
	int ngay, thang, nam;
	cin.ignore(); // Xóa bộ đệm trước khi nhập chuỗi
	cout << "Nhap noi di: ";
	cin.getline(noiDi, 21);
	cout << "Nhap ngay khoi hanh (Ngay Thang Nam): ";
	cin >> ngay >> thang >> nam;
	bool found = false;
	cout << "\nDanh sach cac chuyen bay tu '" << noiDi << "' vao ngay " << ngay << "/" << thang << "/" << nam << endl;
	for (int i = 0; i < n; i++) {
		if (strcmp(x[i].cNoiDi, noiDi) == 0 &&
			x[i].ngayBay.ngay == ngay && x[i].ngayBay.thang == thang && x[i].ngayBay.nam == nam) {
			cout << "Ma chuyen bay: " << x[i].cMaChuyen << endl;
			cout << "Gio bay: " << x[i].gioBay.gio << ":" << x[i].gioBay.phut << endl;
			cout << "Noi den: " << x[i].cNoiDen << endl;
			found = true;
		}
	}
	if (!found) {
		cout << "Khong tim thay chuyen bay nao phu hop." << endl;
	}
}


// Hàm sắp xếp chuyến bay theo ngày & giờ khởi hành (Dùng sort)
void sapXepChuyenBay(cChuyenBay x[], int n) {
	sort(x, x + n, soSanhThoiGian);
}

int main() {
	cChuyenBay x[100];
	int lc;
	int n;
	cout << "Nhap so luong chuyen bay";
	cin >> n;
	cout << "1.Nhap thong tin n chuyen bay" << endl;
	cout << "2.Xuat thong tin n chuyen bay" << endl;
	cout << "3.Tim kiem theo ma." << endl;
	cout << "4.Tim kiem theo noi di." << endl;
	cout << "5.Tim kiem theo noi den." << endl;
	cout << "6.Sap xep chuyen bay theo ngay va gio khoi hanh." << endl;
	cout << "7.Hien thi danh sach chuyen bay tu noi cu the va ngay chi dinh." << endl;
	cout << "8.Dem so luong chuyen bay tu noi den, noi di." << endl;
	cout << "Nhap lua chon.";
	cin >> lc;
	while (lc != 0) {
		switch (lc)
		{
		case 1:
			nhap(x, n);
			break;
		case 2:
			xuat(x, n);
			break;
		case 3:
			timTheoMaChuyenBay(x, n);
			break;
		case 4:
			timTheoNoiDi(x, n);
			break;
		case 5:
			timTheoNoiDen(x, n);
			break;
		case 6:
			sapXepChuyenBay(x, n);
			break;
		case 7:
			hienThiChuyenBayTheoNoiDiVaNgay(x, n);
			break;
		case 8:
			cout << "Ket qua dem duoc la: " << cDemChuyenBay(x, n) << " chuyen bay";
			cDemChuyenBay(x, n);
			break;
		}
		cout << "Nhap lua chon: ";
		cin >> lc;
	}
}
