#pragma once
#include <string>
using namespace std;


class Transaction {
private:
    string title;
    float amount;
    string type;
public:
    Transaction(string tit, int am, string typ);

    void display();
    float getAmount();
    string getType();
};