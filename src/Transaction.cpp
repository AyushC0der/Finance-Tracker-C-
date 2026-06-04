#include "Transaction.h"
#include <iostream>
#include <ostream>

Transaction::Transaction(string tit, int am, string typ) {
    title = tit;
    amount = am;
    type = typ;
}
void Transaction::display() {
    cout<<"Title: "<<title<<endl;
    cout<<"Amount: "<<amount<<endl;
    cout<<"Type: "<<type<<endl;
}


float Transaction::getAmount() {
    return amount;
}

string Transaction::getType() {
    return type;
}