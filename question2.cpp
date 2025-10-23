#include <iostream>
#include <string>
using namespace std;

// Structure to store marks
struct Marks {
    float math;
    float science;
    float english;
};


struct Student {
    int rollNo;
    string name;
    Marks marks;    
};

int main() {
    Student students[5];        
    float average[5];          
    int i;

    
    cout << "Enter details of 5 students:\n";
    for (i = 0; i < 5; i++) {
        cout << "\nEnter Roll Number of student " << i + 1 << ": ";
        cin >> students[i].rollNo;

        cout << "Enter Name of student " << i + 1 << ": ";
        cin >> students[i].name;

        cout << "Enter marks in Math: ";
        cin >> students[i].marks.math;

        cout << "Enter marks in Science: ";
        cin >> students[i].marks.science;

        cout << "Enter marks in English: ";
        cin >> students[i].marks.english;

        
        average[i] = (students[i].marks.math + students[i].marks.science + students[i].marks.english) / 3;
    }

    
    int highestIndex = 0, lowestIndex = 0;

    for (i = 1; i < 5; i++) {
        if (average[i] > average[highestIndex])
            highestIndex = i;
        if (average[i] < average[lowestIndex])
            lowestIndex = i;
    }


    cout << "\nStudent with Highest Average Marks:\n";
    cout << "Roll No: " << students[highestIndex].rollNo << endl;
    cout << "Name: " << students[highestIndex].name << endl;
    cout << "Average Marks: " << average[highestIndex] << endl;

   
    cout << "\nStudent with Lowest Average Marks:\n";
    cout << "Roll No: " << students[lowestIndex].rollNo << endl;
    cout << "Name: " << students[lowestIndex].name << endl;
    cout << "Average Marks: " << average[lowestIndex] << endl;

    return 0;
}
