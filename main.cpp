// C++で標準の入出力を使うために使う。
#include <iostream>

// 
#include <string>

// メイン関数
int main() {
    double num1, num2;
    char op;
    std::string continueCalc;

    std::cout << "=== コンソール計算機 ===" << std::endl;
    std::cout << "終了する場合は 'q' を入力してください。" << std::endl;

    while (true) {
        std::cout << "\n最初の数値を入力してください: ";
        std::cin >> num1;

        std::cout << "演算子を入力してください (+, -, *, /): ";
        std::cin >> op;

        std::cout << "2 つ目の数値を入力してください: ";
        std::cin >> num2;

        // ゼロ除算のチェック
        if (op == '/' && num2 == 0) {
            std::cout << "エラー: ゼロで割ることはできません。" << std::endl;
            continue;
        }

        // 計算処理
        double result = 0;
        bool validOp = true;

        switch (op) {
            case '+':
                result = num1 + num2;
                break;
            case '-':
                result = num1 - num2;
                break;
            case '*':
                result = num1 * num2;
                break;
            case '/':
                result = num1 / num2;
                break;
            default:
                std::cout << "エラー: 無効な演算子です。使用可能な演算子: +, -, *, /" << std::endl;
                validOp = false;
                break;
        }

        if (validOp) {
            std::cout << "結果: " << num1 << " " << op << " " << num2 << " = " << result << std::endl;
        }

        std::cout << "\n続けますか？ (続ける場合は何か入力、終了する場合は 'q'): ";
        std::cin >> continueCalc;

        if (continueCalc == "q" || continueCalc == "Q") {
            std::cout << "計算機を終了します。" << std::endl;
            break;
        }
    }

    return 0;
}
