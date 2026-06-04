#include "FinanceTracker.h"
#include <iostream>
using namespace std;

int totBal = 0;
int i = 1;

void FinanceTracker::addTrans() {
    string title;
    int amount;
    string type;
    // cout<<"Enter Title: "<<title;
    // cin>>title;
    title = i;
    i++;
    cout<<endl<<"Enter Amount: ";
    cin>>amount;
    cout<<endl<<"Income{[ i ]} or Expense{[ e ]}: ";
    cin>>type;

    if (type=="i") {
        type = "Income";
    }else if (type=="e") {
        type = "Expense";
    }

    cout<<"Balance"<< totBal <<endl;
    if (type == "Expense" && totBal < amount) {
        cout<<"<<Invalid Transaction!!!>>" << endl;
        return;
    }else {
        Transaction t(title, amount, type);
        transactions.push_back(t);

        cout<<"Transaction added..."<<endl<<endl;
    }

}

void FinanceTracker::showTrans() {
    for(Transaction t : transactions) {
        t.display();
    }
}

void FinanceTracker::showBalance() {
    int balance;
    for(Transaction t : transactions) {
        if (t.getType() == "Income") {
            balance += t.getAmount();
        }
        else{
            balance -= t.getAmount();
        }
    }
    totBal = balance;
    cout<<"Balance: "<<balance<<endl;
}
