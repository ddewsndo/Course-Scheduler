#include "Courses.h"

#include <iostream>
#include <vector>
#include <string>
#include "functions.h"
#include "Courses.h"
using namespace std;


/*
This program is a course scheduling system that allows you to create a schedule from a preset
selection of available classes, or create your own class to add to the schedule as well. The main idea
is that there are two vectors, one is the available courses and the other is the user's scheduled
courses. Each course is its own object with attribute variables such as the course name or the
times it takes place. Each function passes around these two lists and edits them as the user
desires. The user can add classes to their schedule, take classes back out of their schedule,
create their own class to add, or completely delete a class from the available pool.
*/



//This is main.cpp with the initial declarations and function calls, functions.h has all the standard functions,
//courses.cpp has the class functions, and courses.h has the public and private declerations for the class



int main () {
	//declaring vectors for the class list and user schedule
	vector <Courses> classList;
	vector <Courses> userSchedule;
	string username, password;

	//creating classes as objects, format is: ("class name", "days and times", number of students)
	Courses classOne("CMPS148", "Mondays, Thursdays, 2:15 p.m. - 3:50 p.m", 25);
	Courses classTwo("Philo of Love", "Mondays, Thursdays, 4:10 p.m. - 5:50 p.m.", 18);
	Courses classThree("Calculus I", "Wednesdays, 6:00 p.m. - 7:30 p.m.", 20);
	Courses classFo("Creative Writing II", "Fridays, 9:55 a.m. - 11:30 a.m.", 14);
	Courses classFi("Social Science Inquiry", "Thursdays, 8:00 a.m. - 9:00 a.m.", 35);
	Courses classSi("Spanish 101", "Fridays, 1:45 p.m. - 3:00 p.m.", 18);
	Courses classSeven("Studies in Arts and Humanities", "Tuesdays, Fridays, 11:50 a.m. - 1:30 p.m.", 22);
	Courses classEight("History Matters", "Tuesdays 1:45 p.m. - 3:25 p.m.", 30);
	Courses classNine("Graphic Design", "Wednesdays 9:00 a.m. - 12:30 p.m.", 17);
	Courses classTen("Methods of Literary Study", "Mondays, Thursdays, 9:55 a.m. - 11:30 a.m.", 21);
	
	//putting those classes into the available classes vector
	classList.push_back(classOne);
	classList.push_back(classTwo);
	classList.push_back(classThree);
	classList.push_back(classFo);
	classList.push_back(classFi);
	classList.push_back(classSi);
	classList.push_back(classSeven);
	classList.push_back(classEight);
	classList.push_back(classNine);
	classList.push_back(classTen);

	//getting username and password from user
	cout << "enter username: ";
	getline(cin, username);
	cout << "enter password: ";
	getline(cin, password);


	//have the user sign in, then if its correct it will send user to the home page
	system("clear");
	signInPage();
	testUserPass(username, password);
	system("clear");

	homePage(classList, userSchedule);


	return 0;
}