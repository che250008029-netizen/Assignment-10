#include <iostream>
#include <string>
using namespace std;


struct Employee {
    int id;
    string name;
    float salary;
};

int main() {
    Employee emp[10];  
    int choice;
    int i, found;
    int searchId;

   
    cout << "Enter details of 10 employees:\n";
    for (i = 0; i < 10; i++) {
        cout << "\nEnter ID of employee " << i + 1 << ": ";
        cin >> emp[i].id;

        cout << "Enter Name of employee " << i + 1 << ": ";
        cin >> emp[i].name;

        cout << "Enter Salary of employee " << i + 1 << ": ";
        cin >> emp[i].salary;
    }

   
    do {
        cout << "\n--- Employee Menu ---\n";
        cout << "1. Display all employee details\n";
        cout << "2. Search employee by ID\n";
        cout << "3. Increase salary (for employees earning < 30000)\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "\nEmployee Details:\n";
            for (i = 0; i < 10; i++) {
                cout << "\nEmployee " << i + 1 << ":\n";
                cout << "ID: " << emp[i].id << endl;
                cout << "Name: " << emp[i].name << endl;
                cout << "Salary: " << emp[i].salary << endl;
            }
            break;

        case 2:
            cout << "\nEnter Employee ID to search: ";
            cin >> searchId;
            found = 0;

            for (i = 0; i < 10; i++) {
                if (emp[i].id == searchId) {
                    cout << "\nEmployee Found!\n";
                    cout << "ID: " << emp[i].id << endl;
                    cout << "Name: " << emp[i].name << endl;
                    cout << "Salary: " << emp[i].salary << endl;
                    found = 1;
                    break;
                }
            }

            if (!found)
                cout << "Employee with ID " << searchId << " not found.\n";
            break;

        case 3:
            cout << "\nIncreasing salary by 10% for employees earning below 30000...\n";
            for (i = 0; i < 10; i++) {
                if (emp[i].salary < 30000) {
                    emp[i].salary += emp[i].salary * 0.10;
                }
            }
            cout << "Salaries updated successfully!\n";
            break;

        case 4:
            cout << "\nExiting program... Goodbye!\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
