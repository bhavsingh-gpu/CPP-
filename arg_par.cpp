
#include <iostream>
#include <string>

int calculateTotal(int marks[], int size) {

    int Total = 0;

    for (int i = 0; i < size; i++) {
        Total += marks[i];
    }

    return Total;
}

double calculateAverage(int Total, int subjects) {

    double Average = static_cast<double>(Total) / subjects;

    return Average;
}

char calculateGrade(double Average) {

    if (Average >= 90)
        return 'A';

    else if (Average >= 80)
        return 'B';

    else if (Average >= 70)
        return 'C';

    else if (Average >= 60)
        return 'D';

    else
        return 'F';
}

void UpdateMarks(int marks[], int size) {

    int subject_selection;
    int new_marks;

    std::cout << "\nWhich subject do you want to update?\n"
              << "1. English\n"
              << "2. Maths\n"
              << "3. Science\n"
              << "4. Biology\n"
              << "5. Chemistry\n";

    std::cin >> subject_selection;

    if (subject_selection < 1 || subject_selection > size) {
        std::cout << "Invalid subject selection!\n";
        return;
    }

    std::cout << "Enter new marks: ";
    std::cin >> new_marks;

    while (new_marks < 0 || new_marks > 100) {
        std::cout << "Enter marks between 0 and 100: ";
        std::cin >> new_marks;
    }

    marks[subject_selection - 1] = new_marks;

    std::cout << "Marks updated successfully!\n";
}

void DisplayReport(std::string name, int Total,
                   double Average, char Grade) {

    std::cout << "\n========== STUDENT REPORT ==========\n";

    std::cout << "Student Name: " << name << '\n';
    std::cout << "Total Marks: " << Total << "/500\n";
    std::cout << "Average: " << Average << "%\n";
    std::cout << "Grade: " << Grade << '\n';

    std::cout << "====================================\n";
}

int main() {

    std::string name;

    std::string Subjects[] = {
        "English", "Maths", "Science", "Biology", "Chemistry"
    };

    int marks[5];

    std::cout << "Enter student name: ";
    std::getline(std::cin, name);

    for (int i = 0; i < 5; i++) {

        std::cout << "Enter marks for " << Subjects[i] << ": ";
        std::cin >> marks[i];

        while (marks[i] < 0 || marks[i] > 100) {
            std::cout << "Enter marks between 0 and 100: ";
            std::cin >> marks[i];
        }
    }

    int Total = calculateTotal(marks, 5);

    double Average = calculateAverage(Total, 5);

    char Grade = calculateGrade(Average);

    char choice;

    std::cout << "\nDo you want to update marks? (y/n): ";
    std::cin >> choice;

    if (choice == 'y' || choice == 'Y') {

        UpdateMarks(marks, 5);

        Total = calculateTotal(marks, 5);

        Average = calculateAverage(Total, 5);

        Grade = calculateGrade(Average);
    }

    DisplayReport(name, Total, Average, Grade);

    return 0;
}
