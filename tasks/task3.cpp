#include <iostream>


#include "student.hpp"

Student::Student(std::string first_name)
: _first_name(first_name)
{}

Student::Student(std::string first_name, std::vector<int> grade):
_first_name(first_name),
_grade(grade)
{}

void Student::PrintGrade() {
    std::cout << this->_first_name << ": [";
    for (int i = 0; i < this->_grade.size(); i++) {
        std::cout << this->_grade[i];

        if (i < this->_grade.size() - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]";
}

void Student::AddGrades(std::vector<int> grades) {
    for (auto i = grades.begin(); i != grades.end(); i++) {
        this->_grade.push_back(*i);
    }
}

void Student::AddGrade(int grade) {
    this->_grade.push_back(grade);
}

std::vector<int> Student::GetGrade() {
    return this->_grade;
}

void Student::SetGrade(int index, int grade) {
    this->_grade[index] = grade;
}

void Task3_1() {
    Student Vasya = Student("Vasya");
    std::vector<int> grades = {3, 4, 5};
    Vasya.AddGrades(grades);
    Student Petya = Student("Petya", Vasya.GetGrade());

    std::cout << "Before changing" << std::endl;
    Vasya.PrintGrade();
    std::cout << std::endl;
    Petya.PrintGrade();
    std::cout << std::endl;

    Petya.SetGrade(0, 5);
    std::cout << "After changing" << std::endl;
    Vasya.PrintGrade();
    std::cout << std::endl;
    Petya.PrintGrade();
    std::cout << std::endl;


    Student Andrew = Student("Andrew", Vasya.GetGrade());

    std::cout << "After Andrew" << std::endl;
    Vasya.PrintGrade();
    std::cout << std::endl;
    Petya.PrintGrade();
    std::cout << std::endl;
    Andrew.PrintGrade();
    std::cout << std::endl;

    Vasya.SetGrade(0, 2);
    std::cout << "After Vasya changing" << std::endl;
    Vasya.PrintGrade();
    std::cout << std::endl;
    Petya.PrintGrade();
    std::cout << std::endl;
    Andrew.PrintGrade();
    std::cout << std::endl;
}
