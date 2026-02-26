#include <iostream>
#include <string>
using namespace std;

class SavingsGoal {
private:
    string goalName;
    double targetAmount;
    double currentSavings;

public:
    SavingsGoal(string name, double target) {
        goalName = name;
        targetAmount = target;
        currentSavings = 0;
    }

    void addSavings(double amount) {
        currentSavings += amount;
        cout << "Amount added successfully!\n";
    }

    void showStatus() {
        cout << "\nGoal: " << goalName << endl;
        cout << "Target Amount: $" << targetAmount << endl;
        cout << "Current Savings: $" << currentSavings << endl;
        cout << "Remaining Amount: $" << (targetAmount - currentSavings) << endl;

        if (currentSavings >= targetAmount) {
            cout << "🎉 Congratulations! Goal reached!\n";
        }
    }
};

int main() {
    string name;
    double target;
    int choice;

    cout << "Enter your savings goal name: ";
    getline(cin, name);

    cout << "Enter target amount: ";
    cin >> target;

    SavingsGoal goal(name, target);

    while (true) {
        cout << "\n--- Savings Goal Tracker ---\n";
        cout << "1. Add savings\n";
        cout << "2. View goal status\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            double amount;
            cout << "Enter amount to add: ";
            cin >> amount;
            goal.addSavings(amount);
        }
        else if (choice == 2) {
            goal.showStatus();
        }
        else if (choice == 3) {
            cout << "Goodbye!\n";
            break;
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}