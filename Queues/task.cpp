
// I .Task 
#include <bits/stdc++.h>
using namespace std;
#include <chrono>

struct Student {
    int id;
    string name;
    string department;
    double gpa;
};

class StudentManagementSystem {

private:
    vector<Student> students;
    unordered_map<int, Student> studentTable;

public:

    void addStudent(int id, string name, string department, double gpa) {

        if (studentTable.find(id) != studentTable.end()) {
            cout << "Student ID already exists!\n";
            return;
        }

        Student s = {id, name, department, gpa};

        students.push_back(s);
        studentTable[id] = s;

        cout << "Student added successfully!\n";
    }

    void displayStudents() {

        cout << "\n========== STUDENT RECORDS ==========\n";

        if (students.empty()) {
            cout << "No student records available.\n";
            return;
        }

        for (const auto& s : students) {
            cout << "\nStudent ID : " << s.id;
            cout << "\nName       : " << s.name;
            cout << "\nDepartment : " << s.department;
            cout << "\nGPA        : " << s.gpa << endl;
        }
    }

    int linearSearch(int target) {

        for (int i = 0; i < students.size(); i++) {

            if (students[i].id == target) {
                return i;
            }
        }

        return -1;
    }

    int binarySearch(int target) {

        vector<Student> sortedStudents = students;

        sort(sortedStudents.begin(), sortedStudents.end(),
             [](const Student& a, const Student& b) {
                 return a.id < b.id;
             });

        int left = 0;
        int right = sortedStudents.size() - 1;

        while (left <= right) {

            int mid = left + (right - left) / 2;

            if (sortedStudents[mid].id == target) {
                return mid;
            }
            else if (sortedStudents[mid].id < target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return -1;
    }

    bool hashSearch(int target) {

        auto it = studentTable.find(target);

        return it != studentTable.end();
    }

    void displayStudent(int index) {

        if (index == -1) {
            cout << "Student not found!\n";
            return;
        }

        Student s = students[index];

        cout << "\n========== STUDENT FOUND ==========\n";
        cout << "Student ID : " << s.id << endl;
        cout << "Name       : " << s.name << endl;
        cout << "Department : " << s.department << endl;
        cout << "GPA        : " << s.gpa << endl;
    }

    void searchLinear(int target) {

        auto start = chrono::high_resolution_clock::now();

        int index = linearSearch(target);

        auto end = chrono::high_resolution_clock::now();

        auto duration = chrono::duration_cast<chrono::nanoseconds>(end - start);

        cout << "\n--- LINEAR SEARCH ---\n";

        displayStudent(index);

        cout << "Execution Time: " << duration.count() << " ns\n";
    }

    void searchBinary(int target) {

        auto start = chrono::high_resolution_clock::now();

        int index = binarySearch(target);

        auto end = chrono::high_resolution_clock::now();

        auto duration = chrono::duration_cast<chrono::nanoseconds>(end - start);

        cout << "\n--- BINARY SEARCH ---\n";

        if (index == -1) {
            cout << "Student not found!\n";
        }
        else {
            for (const auto& s : students) {

                if (s.id == target) {
                    cout << "Student ID : " << s.id << endl;
                    cout << "Name       : " << s.name << endl;
                    cout << "Department : " << s.department << endl;
                    cout << "GPA        : " << s.gpa << endl;
                    break;
                }
            }
        }

        cout << "Execution Time: " << duration.count() << " ns\n";
    }

    void searchHash(int target) {

        auto start = chrono::high_resolution_clock::now();

        bool found = hashSearch(target);

        auto end = chrono::high_resolution_clock::now();

        auto duration = chrono::duration_cast<chrono::nanoseconds>(end - start);

        cout << "\n--- HASH SEARCH ---\n";

        if (found) {

            Student s = studentTable[target];

            cout << "Student ID : " << s.id << endl;
            cout << "Name       : " << s.name << endl;
            cout << "Department : " << s.department << endl;
            cout << "GPA        : " << s.gpa << endl;
        }
        else {
            cout << "Student not found!\n";
        }

        cout << "Execution Time: " << duration.count() << " ns\n";
    }

    void comparePerformance(int target) {

        if (students.empty()) {
            cout << "No student records available!\n";
            return;
        }

        const int repetitions = 1000;

        linearSearch(target);
        binarySearch(target);
        hashSearch(target);

        auto start1 = chrono::high_resolution_clock::now();

        for (int i = 0; i < repetitions; i++) {
            linearSearch(target);
        }

        auto end1 = chrono::high_resolution_clock::now();

        double linearTime =
            chrono::duration<double, micro>(end1 - start1).count() / repetitions;

        auto start2 = chrono::high_resolution_clock::now();

        for (int i = 0; i < repetitions; i++) {
            binarySearch(target);
        }

        auto end2 = chrono::high_resolution_clock::now();

        double binaryTime =
            chrono::duration<double, micro>(end2 - start2).count() / repetitions;

        auto start3 = chrono::high_resolution_clock::now();

        for (int i = 0; i < repetitions; i++) {
            hashSearch(target);
        }

        auto end3 = chrono::high_resolution_clock::now();

        double hashTime =
            chrono::duration<double, micro>(end3 - start3).count() / repetitions;

        cout << "\n============================================\n";
        cout << "       SEARCH PERFORMANCE COMPARISON\n";
        cout << "============================================\n";

        cout << "Dataset Size: " << students.size() << endl;
        cout << "Target ID   : " << target << endl;
        cout << "Repetitions : " << repetitions << endl;

        cout << fixed << setprecision(4);

        cout << "\nAlgorithm       Average Execution Time\n";
        cout << "--------------------------------------------\n";

        cout << "Linear Search   " << linearTime << " us\n";
        cout << "Binary Search   " << binaryTime << " us\n";
        cout << "Hash Search     " << hashTime << " us\n";

        cout << "============================================\n";

        cout << "\nTime Complexity:\n";
        cout << "Linear Search : O(n)\n";
        cout << "Binary Search : O(log n)\n";
        cout << "Hash Search   : O(1) Average\n";

        cout << "============================================\n";
    }

    void generateStudents(int number) {

        for (int i = 1; i <= number; i++) {

            int id = 1000 + i;
            string name = "Student_" + to_string(i);
            string department = "Computer Science";
            double gpa = 2.0 + (i % 21) / 10.0;

            addStudent(id, name, department, gpa);
        }

        cout << "\nGenerated " << number << " students successfully!\n";
    }
};

int main() {

    StudentManagementSystem sms;

    int choice;

    do {

        cout << "\n========================================\n";
        cout << "       STUDENT MANAGEMENT SYSTEM\n";
        cout << "========================================\n";

        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Linear Search\n";
        cout << "4. Binary Search\n";
        cout << "5. Hash Search\n";
        cout << "6. Compare Performance\n";
        cout << "7. Generate Test Students\n";
        cout << "0. Exit\n";

        cout << "========================================\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice) {

            case 1: {

                int id;
                string name, department;
                double gpa;

                cout << "Enter Student ID: ";
                cin >> id;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Student Name: ";
                getline(cin, name);

                cout << "Enter Department: ";
                getline(cin, department);

                cout << "Enter GPA: ";
                cin >> gpa;

                sms.addStudent(id, name, department, gpa);

                break;
            }

            case 2: {
                sms.displayStudents();
                break;
            }

            case 3: {

                int target;

                cout << "Enter Student ID: ";
                cin >> target;

                sms.searchLinear(target);

                break;
            }

            case 4: {

                int target;

                cout << "Enter Student ID: ";
                cin >> target;

                sms.searchBinary(target);

                break;
            }

            case 5: {

                int target;

                cout << "Enter Student ID: ";
                cin >> target;

                sms.searchHash(target);

                break;
            }

            case 6: {

                int target;

                cout << "Enter Student ID: ";
                cin >> target;

                sms.comparePerformance(target);

                break;
            }

            case 7: {

                int number;

                cout << "How many students to generate? ";
                cin >> number;

                if (number <= 0) {
                    cout << "Please enter a positive number.\n";
                    break;
                }

                sms.generateStudents(number);

                break;
            }

            case 0:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
