#include <iostream>
#include <vector>
#include <limits>
using namespace std;

class FactorialBase {
protected:
    int number;
public:
    virtual unsigned long long factorial() = 0;
    virtual ~FactorialBase() {}
    void setNumber(int n) { number = n; }
};

class FactorialArray : public FactorialBase {
private:
    vector<int> numbers;
public:
    void inputNumbers() {
        int n;
        cout << "Enter the number of elements (1-20): ";
        while (!(cin >> n) || n < 1 || n > 20) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter an integer from 1 to 20: ";
        }
        numbers.clear();
        for (int i = 0; i < n; i++) {
            int val;
            cout << "Enter number " << i + 1 << " (0-20): ";
            while (!(cin >> val) || val < 0 || val > 20) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input. Enter an integer from 0 to 20: ";
            }
            numbers.push_back(val);
        }
    }

    unsigned long long factorial() override {
        unsigned long long result = 1;
        if (number == 0 || number == 1) return 1;
        for (int i = 2; i <= number; i++) result *= i;
        return result;
    }

    void printFactorials() {
        cout << "\nNumber\tFactorial\n";
        for (int n : numbers) {
            setNumber(n);
            cout << n << "\t" << factorial() << "\n";
        }
    }
};

int main() {
    FactorialArray fa;
    int choice;

    while (true) {
        cout << "\n1. Input numbers\n2. Calculate factorials\n3. Exit\nChoice: ";
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Enter a number from 1 to 3.\n";
            continue;
        }

        if (choice == 1) {
            fa.inputNumbers();
        }
        else if (choice == 2) {
            fa.printFactorials();
        }
        else if (choice == 3) {
            break;
        }
        else {
            cout << "Invalid choice. Enter a number from 1 to 3.\n";
        }
    }

    return 0;
}