#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Function to calculate total and average, and display result
void processStudent(string name, int marks[], int size) {
    int total = 0;
    float average;
    bool passed = true;
    
    // Calculate total marks
    for(int i = 0; i < size; i++) {
        total += marks[i];
    }
    
    // Calculate average
    average = total / (float)size;
    
    // Check pass/fail condition (assuming passing marks = 40 in each subject)
    for(int i = 0; i < size; i++) {
        if(marks[i] < 40) {
            passed = false;
            break;
        }
    }
    
    // Display student result
    cout << "\n--- Student Result ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: ";
    for(int i = 0; i < size; i++) {
        cout << marks[i] << " ";
    }
    cout << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    
    // Conditional statement for pass/fail
    if(passed) {
        cout << "Status: PASSED ?" << endl;
    } else {
        cout << "Status: FAILED ?" << endl;
    }
    cout << "----------------------\n" << endl;
}

int main() {
    vector<string> studentNames;     // Vector to store names
    vector<int> allMarks[100];       // Array of vectors for marks
    int studentCount = 0;
    char choice;
    
    cout << "===== STUDENT RESULT MANAGEMENT SYSTEM =====" << endl;
    
    // Loop to allow multiple students
    do {
        string name;
        int marks[3];
        
        // Input student name
        cout << "\nEnter student name: ";
        cin.ignore();
        getline(cin, name);
        
        // Input marks for 3 subjects
        cout << "Enter marks for 3 subjects (out of 100):" << endl;
        for(int i = 0; i < 3; i++) {
            do {
                cout << "Subject " << i+1 << ": ";
                cin >> marks[i];
                if(marks[i] < 0 || marks[i] > 100) {
                    cout << "Invalid marks! Please enter between 0-100." << endl;
                }
            } while(marks[i] < 0 || marks[i] > 100);
        }
        
        // Call function to process student result
        processStudent(name, marks, 3);
        
        // Store data in vectors/arrays
        studentNames.push_back(name);
        for(int i = 0; i < 3; i++) {
            allMarks[studentCount].push_back(marks[i]);
        }
        studentCount++;
        
        // Ask if user wants to add another student
        cout << "Do you want to enter another student? (y/n): ";
        cin >> choice;
        
    } while(choice == 'y' || choice == 'Y');
    
    // Display summary of all students
    cout << "\n===== SUMMARY OF ALL STUDENTS =====" << endl;
    cout << "Total students processed: " << studentCount << endl;
    
    return 0;
}
