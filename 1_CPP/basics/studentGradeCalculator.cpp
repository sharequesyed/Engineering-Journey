
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;

    float osMarks, dsMarks, dmsMarks;
    float dbmsMarks, oopsMarks;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter marks in five subjects: ";
    cin >> osMarks >> dsMarks >> dmsMarks
        >> dbmsMarks >> oopsMarks;

    // Validate marks
    if (osMarks < 0 || osMarks > 100 ||
        dsMarks < 0 || dsMarks > 100 ||
        dmsMarks < 0 || dmsMarks > 100 ||
        dbmsMarks < 0 || dbmsMarks > 100 ||
        oopsMarks < 0 || oopsMarks > 100) {

        cout << "Invalid marks entered!";
        return 0;
    }

    // Calculate total and percentage
    float total = osMarks + dsMarks + dmsMarks
                + dbmsMarks + oopsMarks;

    float percentage = total / 5.0;

    // Find maximum and minimum
    float maxMarks = osMarks;
    float minMarks = osMarks;

    if (dsMarks > maxMarks) maxMarks = dsMarks;
    if (dmsMarks > maxMarks) maxMarks = dmsMarks;
    if (dbmsMarks > maxMarks) maxMarks = dbmsMarks;
    if (oopsMarks > maxMarks) maxMarks = oopsMarks;

    if (dsMarks < minMarks) minMarks = dsMarks;
    if (dmsMarks < minMarks) minMarks = dmsMarks;
    if (dbmsMarks < minMarks) minMarks = dbmsMarks;
    if (oopsMarks < minMarks) minMarks = oopsMarks;

    // Check passing criteria
    bool passed = osMarks >= 40 &&
                  dsMarks >= 40 &&
                  dmsMarks >= 40 &&
                  dbmsMarks >= 40 &&
                  oopsMarks >= 40;

    cout << "\n----- STUDENT REPORT -----\n";
    cout << "Name: " << name << endl;
    cout << "Total: " << total << "/500" << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Highest Marks: " << maxMarks << endl;
    cout << "Lowest Marks: " << minMarks << endl;

    if (!passed) {
        cout << "Result: FAIL" << endl;
        cout << "Grade: F" << endl;
    }
    else {
        cout << "Result: PASS" << endl;

        if (percentage >= 90)
            cout << "Grade: A+" << endl;
        else if (percentage >= 80)
            cout << "Grade: A" << endl;
        else if (percentage >= 70)
            cout << "Grade: B" << endl;
        else if (percentage >= 60)
            cout << "Grade: C" << endl;
        else
            cout << "Grade: D" << endl;
    }

    return 0;
}
