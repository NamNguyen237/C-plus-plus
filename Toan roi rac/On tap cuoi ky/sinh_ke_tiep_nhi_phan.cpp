#include <iostream>
#include <string>
using namespace std;

int n = 5; // Số phần tử của tập hợp (có thể đổi theo đề bài)
string X[100] = {"", "Hong", "Hue", "Lan", "Mai", "Cuc"}; // Dùng chỉ số từ 1 đến n
int a[100]; // Mảng nhị phân độ dài n: a[i] = 1 là chọn X[i], a[i] = 0 là không chọn

void sinhTapCon() {
    // Bước 1: Tạo cấu hình nhị phân đầu tiên toàn số 0 (tương ứng tập rỗng {})
    for (int i = 1; i <= n; i++) {
        a[i] = 0; // Gán từng phần tử bằng 0
    }

    while (true) { // Vòng lặp chạy cho đến khi gặp cấu hình cuối (11111) thì break
        // Bước 2: In tập con tương ứng với cấu hình hiện tại
        cout << "{ ";
        for (int i = 1; i <= n; i++) {
            if (a[i] == 1) { // Chỉ lấy những vị trí có bit 1
                cout << X[i] << " "; // In ra phần tử tương ứng
            }
        }
        cout << "}\n"; // Xuống dòng sau khi in xong 1 tập con

        // Bước 3: Tìm từ phải sang trái vị trí đầu tiên còn là số 0 để nâng lên 1
        int i = n; // Bắt đầu xét từ bit cuối cùng bên phải
        while (i >= 1 && a[i] == 1) { // Nếu đang là 1 (không tăng thêm được nữa)
            a[i] = 0; // Reset bit 1 này về 0 (giống phép cộng nhị phân bị nhớ)
            i--;      // Lùi sang trái 1 vị trí để kiểm tra tiếp
        }

        // Nếu i lùi về 0 nghĩa là toàn bộ dãy ban đầu đều là 1 (đã hết cấu hình)
        if (i == 0) break; // Thoát khỏi vòng lặp while(true)

        // Gặp bit 0 đầu tiên từ phải qua -> bật nó thành 1 để tạo cấu hình kế tiếp
        a[i] = 1;
    }
}

int main() {
    sinhTapCon(); // Gọi hàm chạy liệt kê
    return 0; // Kết thúc chương trình
}