#include <iostream>
using namespace std;

int main() {
    int choice, a, b;

    while (true) {
        cout << "\n===== Digital Electronics Simulator =====\n";
        cout << "1. AND Gate\n";
        cout << "2. OR Gate\n";
        cout << "3. NOT Gate\n";
        cout << "4. NAND Gate\n";
        cout << "5. NOR Gate\n";
        cout << "6. XOR Gate\n";
        cout << "7. XNOR Gate\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 8)
            break;

        if (choice == 3) {
            cout << "Enter Input (0/1): ";
            cin >> a;
            cout << "Output = " << !a << endl;
            continue;
        }

        cout << "Enter Input A (0/1): ";
        cin >> a;
        cout << "Enter Input B (0/1): ";
        cin >> b;

        switch (choice) {
            case 1:
                cout << "AND Output = " << (a & b) << endl;
                break;

            case 2:
                cout << "OR Output = " << (a | b) << endl;
                break;

            case 4:
                cout << "NAND Output = " << !(a & b) << endl;
                break;

            case 5:
                cout << "NOR Output = " << !(a | b) << endl;
                break;

            case 6:
                cout << "XOR Output = " << (a ^ b) << endl;
                break;

            case 7:
                cout << "XNOR Output = " << !(a ^ b) << endl;
                break;

            default:
                cout << "Invalid Choice\n";
        }
    }

    cout << "\nThank you for using the Digital Electronics Simulator.\n";

    return 0;
}
