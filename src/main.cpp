#include <iostream>
using namespace std;
#include "FinanceTracker.h"

int main() {

    FinanceTracker financeTracker;
    int choice;
    while (true) {
        cout << "==== FINANCE TRACKER ===="<<endl;
        cout<<"1. Add Transaction"<<endl;
        cout<<"2. View Transactions"<<endl;
        cout<<"3. Show Ballance"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice:" << " " ;
        cin>>choice;
        switch(choice) {
            case 1:
                financeTracker.addTrans();
                break;
            case 2:
                financeTracker.showTrans();
                break;
            case 3:
                financeTracker.showBalance();
                break;
            case 4:
                return 0;
            default:
                cout<<"Wrong choice"<<endl;
        }

    }

    return 0;
}