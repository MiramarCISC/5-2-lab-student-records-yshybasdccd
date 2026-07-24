#include "student_records.hpp"
#include <iostream>

using namespace std;

bool isValidStudentId(const string& id) { //Pass strings by reference to avoid unnecessary copies
    if (id.length() < 3) {
        return false;
    }

    if (id[0] < 'A' || id[0] > 'Z') {
        return false;
    }

    return true;
}

bool isValidScore(double score) {
    if (score < 0 || score > 100) {
        return false;
    }

    return true;
}

void printStudent(const Student& student) {
    cout << student.id << " "
         << student.name << " "
         << student.score << " "
         << determineLetterGrade(student.score)
         << endl;
}

void printStudents(const Student students[], int size) {
    if (students == nullptr || size <= 0) {
        cout << "No students to print." << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        printStudent(students[i]);
    }
}

double calculateAverageScore(const Student students[], int size) {
    if (students == nullptr || size <= 0) {
        return 0.0;
    }

    double total = 0.0;

    for (int i = 0; i < size; i++) {
        total = total + students[i].score;
    }

    double average = total / size;

    return average;
}

double findHighestScore(const Student students[], int size) {
    if (students == nullptr || size <= 0) {
        return 0.0;
    }

    double highest = students[0].score;

    for (int i = 1; i < size; i++) {
        if (students[i].score > highest) {
            highest = students[i].score;
        }
    }

    return highest;
}

int findStudentById(const Student students[], int size, const string& targetId) { //update targetId in findStudentById
    if (students == nullptr || size <= 0) {
        return -1;
    }

    for (int i = 0; i < size; i++) {
        if (students[i].id == targetId) {
            return i;
        }
    }

    return -1;
}

char determineLetterGrade(double score) {
    if (score >= A_MINIMUM) {
        return 'A';
    } else if (score >= B_MINIMUM) {
        return 'B';
    } else if (score >= C_MINIMUM) {
        return 'C';
    } else if (score >= D_MINIMUM) {
        return 'D';
    } else {
        return 'F';
    }
}