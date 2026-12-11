#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int q;
    double p;

    cout << "Nhap so luong q (1..100): ";
    cin >> q;
    cout << "Nhap don gia p (>= 0): ";
    cin >> p;

    if (q < 1 || q > 100 || p < 0) {
        cout << "Du lieu khong hop le!" << endl;
        return 0;
    }

    double S = q * p;
    double VAT = 0.08 * S;
    double T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "Tam tinh S = " << S << endl;
    cout << "Thue VAT (8%) = " << VAT << endl;
    cout << "Tong cong T = " << T << endl;

    return 0;
}