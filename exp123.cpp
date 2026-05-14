#include <iostream>
#include <iomanip>  // 用于控制输出精度 setprecision

using namespace std;

int main() {
    char choice;      // 存储菜单选择
    char continueAsk; // 存储是否继续

    do {
        // --- 输出三个问题菜单 ---
        cout << "--- 请选择要解决的问题 ---" << endl;
        cout << "1. 输出圆周率（保留2位小数）" << endl;
        cout << "2. 输出字符对应的 ASCII 码" << endl;
        cout << "3. 计算两个整数的和与差" << endl;
        cout << "请输入数字 (1-3): ";
        cin >> choice;

        // --- 处理具体逻辑 ---
        switch (choice) {
        case '1': {
            double pi = 3.14159;
            // fixed 表示固定小数点位数，setprecision(2) 表示保留两位
            cout << "圆周率保留两位小数为: " << fixed << setprecision(2) << pi << endl;
            break;
        }
        case '2': {
            char ch;
            cout << "请输入一个字符: ";
            cin >> ch;
            // 通过强制类型转换 (int) 获取 ASCII 码
            cout << "字符 '" << ch << "' 对应的 ASCII 码是: " << (int)ch << endl;
            break;
        }
        case '3': {
            int a, b;
            cout << "请输入两个整数（用空格隔开）: ";
            cin >> a >> b;
            cout << "它们的和是: " << a + b << endl;
            cout << "它们的差是: " << a - b << endl;
            break;
        }
        default:
            cout << "无效的选择，请输入 1, 2 或 3。" << endl;
        }

        // --- 询问是否继续 ---
        cout << "\n是否继续回答问题？(y/n): ";
        cin >> continueAsk;
        cout << endl;

    } while (continueAsk == 'y' || continueAsk == 'Y');

    cout << "程序已结束，再见！" << endl;

    return 0;
}