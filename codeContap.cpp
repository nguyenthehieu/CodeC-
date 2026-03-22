#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class SinhVien {
private:
    string ma, ten;
    float diem;

public:
    // Constructor
    SinhVien() {}

    SinhVien(string ma, string ten, float diem) {
        this->ma = ma;
        this->ten = ten;
        this->diem = diem;
    }

    // Getter
    string getMa() { return ma; }
    string getTen() { return ten; }
    float getDiem() { return diem; }

    // Setter
    void setTen(string ten) { this->ten = ten; }
    void setDiem(float diem) { this->diem = diem; }

    // Nhập
    void nhap() {
        cout << "Ma: "; cin >> ma;
        cin.ignore();
        cout << "Ten: "; getline(cin, ten);
        cout << "Diem: "; cin >> diem;
    }

    // Xuất
    void xuat() {
        cout << ma << " - " << ten << " - " << diem << endl;
    }
};
? 2. Danh sách + CRUD (an 3d)
vector<SinhVien> ds;

// Kiểm tra trùng mã
bool tonTai(string ma) {
    for (auto &sv : ds)
        if (sv.getMa() == ma)
            return true;
    return false;
}

// Thêm
void them() {
    SinhVien sv;
    sv.nhap();

    if (tonTai(sv.getMa())) {
        cout << "Trung ma!\n";
        return;
    }

    ds.push_back(sv);
}

// Hi?n th?
void hienThi() {
    for (auto &sv : ds)
        sv.xuat();
}

// Xóa
void xoa() {
    string ma;
    cout << "Nhap ma can xoa: ";
    cin >> ma;

    for (int i = 0; i < ds.size(); i++) {
        if (ds[i].getMa() == ma) {
            ds.erase(ds.begin() + i);
            cout << "Da xoa!\n";
            return;
        }
    }
    cout << "Khong tim thay!\n";
}

// C?p nh?t
void capNhat() {
    string ma;
    cout << "Nhap ma can sua: ";
    cin >> ma;

    for (auto &sv : ds) {
        if (sv.getMa() == ma) {
            cin.ignore();
            string ten;
            float diem;

            cout << "Ten moi: ";
            getline(cin, ten);
            cout << "Diem moi: ";
            cin >> diem;

            sv.setTen(ten);
            sv.setDiem(diem);

            cout << "Da cap nhat!\n";
            return;
        }
    }
    cout << "Khong tim thay!\n";
}
? 3. Tìm ki?m + S?p x?p (an 3d)
?? Tìm theo mã
void timTheoMa() {
    string ma;
    cout << "Nhap ma: ";
    cin >> ma;

    for (auto &sv : ds) {
        if (sv.getMa() == ma) {
            sv.xuat();
            return;
        }
    }
    cout << "Khong tim thay!\n";
}
?? Tìm theo tên (li?t kê)
void timTheoTen() {
    cin.ignore();
    string ten;
    cout << "Nhap ten: ";
    getline(cin, ten);

    for (auto &sv : ds) {
        if (sv.getTen().find(ten) != string::npos)
            sv.xuat();
    }
}
?? S?p x?p (da tiêu chí – an di?m m?nh)

?? Ði?m gi?m d?n, n?u b?ng ? tên tang d?n

bool cmp(SinhVien a, SinhVien b) {
    if (a.getDiem() != b.getDiem())
        return a.getDiem() > b.getDiem();
    return a.getTen() < b.getTen();
}

void sapXep() {
    sort(ds.begin(), ds.end(), cmp);
    cout << "Da sap xep!\n";
}
? 4. Menu (an 2d)
int main() {
    int choice;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Them\n";
        cout << "2. Hien thi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "5. Tim theo ma\n";
        cout << "6. Tim theo ten\n";
        cout << "7. Sap xep\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
            case 1: them(); break;
            case 2: hienThi(); break;
            case 3: xoa(); break;
            case 4: capNhat(); break;
            case 5: timTheoMa(); break;
            case 6: timTheoTen(); break;
            case 7: sapXep(); break;
            case 0: cout << "Thoat!\n"; break;
            default: cout << "Sai!\n";
        }

    } while (choice != 0);

    return 0;
}