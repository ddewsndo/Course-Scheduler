#pragma once
#include <iostream>
#include <vector>
#include <string>
using namespace std;

//declarations of the courses class with the variables and functions
class Courses {
    public:
        Courses(string title = " ", string schedule = " ", int classSize = 0);
        void display();
        void addCourse();
        void addStudentNum();
        void subStudentNum();
    private:
        string title;
        string schedule;
        int classSize;
        
};