#include <iostream>
using namespace std;

int main() {
    int A[10][7];
    int rowSum[10] = {0};
    int colSum[7] = {0};
    
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 7; j++) {
            cin >> A[i][j];
            rowSum[i] += A[i][j];
            colSum[j] += A[i][j];
        }
    }
    
    int maxAttendance = -1;
    int bestStudent = 1;

    for (int i = 0; i < 10; i++) {
        if (rowSum[i] > maxAttendance) {
            maxAttendance = rowSum[i];
            bestStudent = i + 1;
        }
        
    }
    
    int minAttendance = 1000;
    int worstDay = 1;

    for (int j = 0; j < 7; j++) {
        if (colSum[j] < minAttendance) {
            minAttendance = colSum[j];
            worstDay = j + 1;
        }
        
    }
    
    cout << "Weekly Attendance Summary\n";
    cout << "-------------------------\n\n";

    cout << "Total Present Days:\n";
    for (int i = 0; i < 10; i++) {
        cout << "Student " << i + 1 << ": " << rowSum[i] << endl;
    }

    cout << "\nStudent with Highest Attendance: Student " 
         << bestStudent << " (" << maxAttendance << " Days)" << endl;

    cout << "\nDay with Lowest Overall Attendance: Day " 
         << worstDay << endl;

    return 0;
}
