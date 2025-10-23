#include <iostream>
#include <fstream>   
#include <string>
using namespace std;


struct SalesRecord {
    string month;
    float amount;
};

int main() {
    SalesRecord sales[12];
    float total = 0, average;
    int i;

    
    cout << "Enter sales data for 12 months:\n";
    for (i = 0; i < 12; i++) {
        cout << "\nEnter month name: ";
        cin >> sales[i].month;
        cout << "Enter sales amount: ";
        cin >> sales[i].amount;
        total += sales[i].amount;
    }

    
    average = total / 12;

   
    ofstream outFile("sales_data.txt");
    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    outFile << "Month\tSales\n";
    for (i = 0; i < 12; i++) {
        outFile << sales[i].month << "\t" << sales[i].amount << endl;
    }
    outFile.close();
    cout << "\nSales data has been written to 'sales_data.txt'.\n";

    
    ifstream inFile("sales_data.txt");
    if (!inFile) {
        cout << "Error reading file!" << endl;
        return 1;
    }

    cout << "\nReading data from 'sales_data.txt':\n";
    string monthName;
    float saleAmount;
    string header;
    getline(inFile, header);  

    while (inFile >> monthName >> saleAmount) {
        cout << monthName << " - " << saleAmount << endl;
    }

    inFile.close();

    
    cout << "\nMonths with sales above yearly average (" << average << "):\n";
    for (i = 0; i < 12; i++) {
        if (sales[i].amount > average) {
            cout << sales[i].month << " (" << sales[i].amount << ")\n";
        }
    }

    return 0;
}
