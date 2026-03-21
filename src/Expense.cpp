//
// Created by toayu on 28-02-2026.
//

#include "Expense.h"
#include <iostream>

void addExpense(vector<Expense>& expenses){
       Expense e;
       cout<<"Add Expense: ";
       cin>> e.amount;

       cout<<"Add Catergory";
       cin >> e.category;

       cout <<"Description";
       cin >> e.description;

       expenses.push_back(e);

}

void viewExpenses(const vector<Expense>& expenses ) {
       int sum = 0;
       for (const auto& e : expenses) {
              cout<<"Amount: " << e.amount<< " Category: " << e.category<< " Description: " << e.description<<endl;
       }
       cout<<"Total Expense: ";
       for (const auto& e : expenses) {
             sum += e.amount;
       }
       cout<<sum<<endl;

}
