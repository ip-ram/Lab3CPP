#pragma once

#include <string>
#include <vector>

struct Student {
    private:
        std::string _first_name;
        std::vector<int> _grade;
    public:
        Student(std::string first_name);
        Student(std::string first_name, std::vector<int> grade);
        void AddGrades(std::vector<int> grade);
        void AddGrade(int grade);
        void PrintGrade();
        std::vector<int> GetGrade();
        void SetGrade(int index, int grade);
};
