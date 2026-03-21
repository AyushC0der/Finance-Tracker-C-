#include <iostream>
#include "Expense.h"
using namespace std;

int main() {
    vector<Expense> expenses;
    int choice;

    while (true) {
        cout << "\n1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1)
            addExpense(expenses);
        else if (choice == 2)
            viewExpenses(expenses);
        else if (choice == 0)
            break;
    }


    return 0;
}