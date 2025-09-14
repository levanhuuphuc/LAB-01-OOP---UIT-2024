
//Bài tập 6: Viết chương trình quản lý thông tin của nhiều học sinh, bao gồm họ tên,
// điểm toán, điểm văn, và thêm điểm ngoại ngữ.Chương trình cần thực hiện các chức
//năng sau :
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
// khai báo cấu trúc học sinh
struct cHocSinh {
	string hoTen;
	float diemToan, diemVan, diemAnh;
	float diemTrungBinh = 0;
	string xepLoai = "Chua Xep Loai";
};
// hàm tính điểm trung bình
void tinhDTB(cHocSinh x[], int n) {
	for (int i = 0;i < n;i++) {
		x[i].diemTrungBinh = (x[i].diemAnh + x[i].diemToan * 2 + x[i].diemVan) / 4;
	}
}
// hàm kiểm tra tên
bool kiemTraTen(const string& ten) {
	for (char c : ten) {
		if (c >= '0' && c <= '9') {
			return false; // Tên chứa số
		}
	}
	return true; // Tên không chứa số
}
//Hàm nhâp dữ liệu
void nhap(cHocSinh x[], int& n) {
	cin.ignore();
	for (int i=0;i<n;i++)
	{
		bool kiemTra = true; // dat co
		cout << "Nhap thong tin cua hoc sinh thu " << i + 1 << endl;
		while (true) {
			cout << "Ho va ten: ";
			getline(cin, x[i].hoTen);
			if (kiemTraTen(x[i].hoTen)) {
				break; // Tên hợp lệ, thoát khỏi vòng lặp
			}
			else {
				cout << "Ten khong hop le (khong chua so). Nhap lai." << endl;
			}
		}

		while (kiemTra) {
			cout << "Nhap diem Toan: ";
			cin >> x[i].diemToan;
			cout << "Nhap diem Van: ";
			cin >> x[i].diemVan;
			cout << "Nhap diem Anh: ";
			cin >> x[i].diemAnh;
			cin.ignore();
			// kiểm tra điểm nhâp nếu không hợp lệ thì nhập lại.
			if (x[i].diemAnh > 10 || x[i].diemToan > 10 || x[i].diemVan > 10 || x[i].diemAnh < 0 || x[i].diemToan < 0 || x[i].diemVan < 0) {
				kiemTra = false;
				cout << "Diem khong hop le - Moi nhap lai: " << endl;
				cout << "Nhap diem Toan: ";
				cin >> x[i].diemToan;
				cout << "Nhap diem Van: ";
				cin >> x[i].diemVan;
				cout << "Nhap diem Anh: ";
				cin >> x[i].diemAnh;
			}
			else break;
		}

	}
}

// Hàm xuất dữu liệu
void xuat(cHocSinh x[], int n ) {
	for (int i = 0;i < n;i++) {
		cout << x[i].hoTen << endl;
		cout << "Diem Toan" << x[i].diemToan << endl;
		cout << "Diem Van" << x[i].diemVan << endl;
		cout << "Diem Anh" << x[i].diemAnh << endl;
		if (x[i].diemTrungBinh == 0) {
			cout << "Chua tinh diem trung binh" << endl;
		}
		else
		cout << "Diem Trung Binh: " << x[i].diemTrungBinh << endl;
		cout << "Xep Loai: " << x[i].xepLoai << endl;
	}
}
//Hàm xuất dữ liệu học sinh điểm trung bình cao nhất
void hocSinhDTBCaoNhat (cHocSinh x[], int n) {
	float max = x[0].diemTrungBinh;
	int index = 0;
	for (int i = 1;i < n;i++)
	{
		if (x[i].diemTrungBinh > max) {
			max = x[i].diemTrungBinh;
			index = i;
		}
	}
	cout << "Hoc sinh co diem trung binh cao nhat la:" << endl;
	cout << x[index].hoTen << endl;
	cout << "Diem Toan" << x[index].diemToan << endl;
	cout << "Diem Van" << x[index].diemVan << endl;
	cout << "Diem Anh" << x[index].diemAnh << endl;
	cout << "Diem Trung Binh" << x[index].diemTrungBinh << endl;
	cout << "Xep Loai" << x[index].xepLoai << endl;
}
#include <algorithm>

// Hàm chuyển chuỗi thành chữ thường
string toLowerCase(string str) {
	transform(str.begin(), str.end(), str.begin(), ::tolower);
	return str;
}
void timHocSinhTheoTen(cHocSinh x[], int n) {
	cin.ignore(); // Xóa bộ đệm để tránh lỗi khi nhập chuỗi
	string tuKhoa;
	cout << "Nhap tu khoa tim kiem: ";
	getline(cin, tuKhoa);
	tuKhoa = toLowerCase(tuKhoa); // Chuyển từ khóa về chữ thường
	bool timThay = false;
	for (int i = 0; i < n; i++) {
		string tenHocSinh = toLowerCase(x[i].hoTen); // Chuyển tên về chữ thường

		// Kiểm tra từ khóa có trong tên không
		if (tenHocSinh.find(tuKhoa) != string::npos) {
			cout << "Thong tin hoc sinh tim thay:";
			cout << "Ho va ten: " << x[i].hoTen << endl;
			cout << "Diem Toan: " << x[i].diemToan << endl;
			cout << "Diem Van: " << x[i].diemVan << endl;
			cout << "Diem Anh: " << x[i].diemAnh << endl;
			cout << "Diem Trung Binh: " << x[i].diemTrungBinh << endl;
			cout << "Xep Loai: " << x[i].xepLoai << endl;
			timThay = true;
		}
	}

	if (!timThay) {
		cout << "Khong tim thay hoc sinh nao co tu khoa: " << tuKhoa << endl;
	}
}

void hocSinhDiemToanMin(cHocSinh x[], int n) {
	float min = x[0].diemToan;
	int index = 0;
	for (int i = 1;i < n;i++)// duyệt mảng để tìm chr cố của học sinh có điểm toán thấp nhất
	{
		if (x[i].diemToan <= min) {
			min = x[i].diemToan;
			index = i;
		}
	}
	//Xuat thong tin hoc sinh co diem toan thap nhat
	cout << "Hoc sinh co diem toan thap nhat la:" << endl;
	cout << x[index].hoTen << endl;
	cout <<"Diem Toan"<< x[index].diemToan << endl;
	cout <<"Diem Van"<< x[index].diemVan << endl;
	cout <<"Diem Anh"<< x[index].diemAnh << endl;
	cout <<"Diem Trung Binh"<< x[index].diemTrungBinh << endl;
	cout << "Xep Loai" << x[index].xepLoai << endl;
}
// hàm phân loại học  sinh
void phanLoai(cHocSinh x[], int n) {
	for (int i = 0;i < n;i++)
	{
		if (x[i].diemTrungBinh >= 9)
			x[i].xepLoai = "Loai Xuat Xac";
		else if (x[i].diemTrungBinh >= 8)
			x[i].xepLoai = "Loai Gioi";
		else if (x[i].diemTrungBinh >= 6.5)
			x[i].xepLoai = "Loai Kha ";
		else if (x[i].diemTrungBinh >= 5)
			x[i].xepLoai = "Loai Trung Binh";
		else if (x[i].diemTrungBinh < 5)
			x[i].xepLoai = "Loai Yeu";
	}
}
int main() {
	cHocSinh x[100];
	int n;
	int lc;
	cout << "Nhap lua chon:" << endl;
	cout << "1.Nhap thong tin hoc sinh" << endl;
	cout << "2.Xuat danh sach hoc sinh." << endl;
	cout << "3.Tinh diem trung binh:" << endl;
	cout << "4.Phan loai hoc sinh." << endl;
	cout << "5.Xuat thong tin hoc sinh diem trung binh cao nhat." << endl;
	cout << "6.Tim kiem hoc sinh theo ten." << endl;
	cout << "7.Xuat danh sach hoc sinh co diem toan thap nhat." << endl;
	cout << "0.Ket thuc chuong trinh" << endl;
	cin >> lc;
	cout << "Nhap so luong hoc sinh:";	cin >> n;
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
			tinhDTB(x, n);
			break;
		case 4:
			phanLoai(x, n);
			break;
		case 5:
			hocSinhDTBCaoNhat(x, n);
			break;
		case 6:
			timHocSinhTheoTen(x, n);
			break;
		case 7:
			hocSinhDiemToanMin(x, n);
			break;
		}
		cout << "Nhap lua chon:" << endl;
			cin >> lc;
	}
	return 0;

}
