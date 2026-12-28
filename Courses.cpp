#include <iostream>
#include <vector>
#include <string>
#include "Courses.h"
#include "functions.h"
using namespace std;
//definitons of the class functions


//Constructor that creates the class objects
Courses::Courses(string className, string schedTime, int size){
    title = className;
    schedule = schedTime;
    classSize = size;
}

//display function that displays the info of the classes
void Courses::display(){
    cout << "Name of course: " << title << endl;
    cout << "Schedule: " << schedule << endl;
    cout << "Class size: " << classSize << endl;
}

//function for the user to manually create a class during the program
void Courses::addCourse(){
    cin.ignore();
    clearScreen();
    cout << endl << endl << "Enter class title: " << endl;
    getline(cin, title);
    cout << endl << endl << "Enter class schedule: " << endl;
    getline(cin, schedule);
    cout << endl << endl << "Enter class size: " << endl;
    cin >> classSize;
    cin.ignore();
}

void Courses::addStudentNum(){
    classSize++;
}

void Courses::subStudentNum(){
    classSize--;
}