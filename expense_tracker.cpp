#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Expense {
    int id;
    string date;
    string category;
    string description;
    double amount;
};

vector<Expense> expenses;
int nextId = 1;

/* -------- CATEGORY MENU -------- */
string chooseCategory() {
    int ch;
    cout << "\nSelect Category:\n";
    cout << "1. Food\n";
    cout << "2. Travel\n";
    cout << "3. Shopping\n";
    cout << "4. Education\n";
    cout << "5. Entertainment\n";
    cout << "6. Groceries\n";
    cout << "7. Rent\n";
    cout << "8. Electricity\n";
    cout << "9. Medical\n";
    cout << "10. Others\n";
    cout << "Enter choice: ";
    cin >> ch;

    switch (ch) {
        case 1: return "Food";
        case 2: return "Travel";
        case 3: return "Shopping";
        case 4: return "Education";
        case 5: return "Entertainment";
        case 6: return "Groceries";
        case 7: return "Rent";
        case 8: return "Electricity";
        case 9: return "Medical";
        default: return "Others";
    }
}

/* -------- ADD EXPENSE -------- */
void addExpense() {
    Expense e;
    e.id = nextId++;

    cout << "Enter Date (YYYY-MM-DD): ";
    cin >> e.date;

    e.category = chooseCategory();

    cout << "Enter Description: ";
    cin.ignore();
    getline(cin, e.description);

    cout << "Enter Amount: ";
    cin >> e.amount;

    expenses.push_back(e);
    cout << "Expense added successfully!\n";
}

/* -------- VIEW EXPENSES -------- */
void viewExpenses() {
    if (expenses.empty()) {
        cout << "No expenses found.\n";
        return;
    }

    cout << "\nID   Date         Category        Amount    Description\n";
    cout << "----------------------------------------------------------\n";

    for (int i = 0; i < expenses.size(); i++) {
        cout << setw(4) << expenses[i].id << "  "
             << setw(12) << expenses[i].date << "  "
             << setw(14) << expenses[i].category << "  "
             << setw(8) << expenses[i].amount << "  "
             << expenses[i].description << endl;
    }
}

/* -------- SEARCH BY CATEGORY -------- */
void searchByCategory() {
    string cat = chooseCategory();
    bool found = false;

    for (int i = 0; i < expenses.size(); i++) {
        if (expenses[i].category == cat) {
            cout << expenses[i].id << " "
                 << expenses[i].date << " "
                 << expenses[i].amount << " "
                 << expenses[i].description << endl;
            found = true;
        }
    }
    if (!found)
        cout << "No expenses found for this category.\n";
}

/* -------- MENU -------- */
void menu() {
    cout << "\n====== EXPENSE TRACKER ======\n";
    cout << "1. Add Expense\n";
    cout << "2. View All Expenses\n";
    cout << "3. Search Expense by Category\n";
    cout << "4. Exit\n";
    cout << "Enter choice: ";
}

int main() {
    int choice;
    do {
        menu();
        cin >> choice;

        switch (choice) {
            case 1: addExpense(); break;
            case 2: viewExpenses(); break;
            case 3: searchByCategory(); break;
            case 4: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
