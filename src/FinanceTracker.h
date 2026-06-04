#pragma once
#include <vector>
using namespace std;
#include "Transaction.h"

class FinanceTracker {
private:
    vector<Transaction> transactions;
public:
    void addTrans();
    void removeTrans();
    void showTrans();
    void showBalance();
};
