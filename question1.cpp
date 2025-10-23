#include <iostream>
#include <string>
using namespace std;


struct Item {
    int id;
    string name;
    float cost;
};

int main() {
    Item items[8];      
    float totalCost = 0, avgCost;

    
    cout << "Enter details of 8 items:\n";
    for (int i = 0; i < 8; i++) {
        cout << "\nEnter ID of item " << i + 1 << ": ";
        cin >> items[i].id;

        cout << "Enter Name of item " << i + 1 << ": ";
        cin >> items[i].name;

        cout << "Enter Cost of item " << i + 1 << ": ";
        cin >> items[i].cost;
    }

    
    for (int i = 0; i < 7; i++) {
        for (int j = i + 1; j < 8; j++) {
            if (items[i].cost < items[j].cost) {
                Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }

    
    cout << "\nItems sorted in descending order of cost:\n";
    for (int i = 0; i < 8; i++) {
        cout << "\nItem " << i + 1 << " details:\n";
        cout << "ID: " << items[i].id << endl;
        cout << "Name: " << items[i].name << endl;
        cout << "Cost: " << items[i].cost << endl;
        totalCost += items[i].cost;
    }

    
    avgCost = totalCost / 8;
    cout << "\nAverage cost of all items = " << avgCost << endl;

    return 0;
}
