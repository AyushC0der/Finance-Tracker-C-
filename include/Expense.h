#pragma once
#include <string>
#include <vector>
using namespace std;

struct Expense {
    float amount;
    string category;
    string description;
};

// function declarations
void addExpense(vector<Expense>& expenses);
void viewExpenses(const vector<Expense>& expenses);