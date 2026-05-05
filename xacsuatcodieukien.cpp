#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

double tinhXacSuatCoDieuKien(double xacSuat_A_va_B, double xacSuat_B) {
    if (xacSuat_B == 0.0) {
        cerr << "Lỗi: Xác suất của B (P(B)) không thể bằng 0." << endl;
        return -1.0;
    }
    return xacSuat_A_va_B / xacSuat_B;
}

int main() {
    vector<double> cac_xacSuat_A_va_B;
    vector<double> cac_xacSuat_B;

    // Ví dụ: Tạo một loạt các giá trị xác suất (bạn có thể cho phép người dùng nhập)
    for (double p_ab = 0.0; p_ab <= 1.0; p_ab += 0.2) {
        cac_xacSuat_A_va_B.push_back(p_ab);
    }
    for (double p_b = 0.1; p_b <= 1.0; p_b += 0.2) {
        cac_xacSuat_B.push_back(p_b);
    }

    cout << "Chuong trinh tinh xac suat co dieu kien P(A|B) cho nhieu truong hop" << endl;
    cout << fixed << setprecision(4);

    cout << "\nCac truong hop P(A va B) va P(B) duoc tinh toan:\n";
    cout << "-----------------------------------------\n";
    cout << "| P(A va B) | P(B)      | P(A|B)    |\n";
    cout << "-----------------------------------------\n";

    for (double p_ab : cac_xacSuat_A_va_B) {
        for (double p_b : cac_xacSuat_B) {
            double xacSuat_A_dieuKien_B = tinhXacSuatCoDieuKien(p_ab, p_b);
            if (xacSuat_A_dieuKien_B != -1.0) {
                cout << "| " << p_ab << "      | " << p_b << "      | " << xacSuat_A_dieuKien_B << "    |\n";
            } else {
                cout << "| " << p_ab << "      | " << p_b << "      | Loi P(B)=0 |\n";
            }
        }
    }
    cout << "-----------------------------------------\n";

    return 0;
}