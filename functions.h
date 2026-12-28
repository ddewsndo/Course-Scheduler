#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Courses.h"
using namespace std;
void homePage(vector <Courses>& classList, vector <Courses>& scheduleList);

//clear screen function that changes depending on windows/mac
void clearScreen();

//this draws out the sign in menu
void signInPage();

//This function adds a class to the schedule, or allows the user to create their
//own class on the spot
void addClass(vector <Courses>& classList, vector <Courses>& scheduleList);

//displays the user's schedule by iterating through a for loop, 
//if there are no classes added to schedule yet then it tells the user to add some
void showClassList(vector <Courses> classList, vector <Courses>& scheduleList);

//deletes a class from the available classes vector, returns to menu if input is -1
void deleteClass(vector <Courses> classList, vector <Courses>& scheduleList);

//function that tests the user's username and password by comparing the set one
//to the attempted one and lets them through if it checks out 
void testUserPass(string realUser, string realPass);

//removes a class from the user's schedule and puts it back into the available classes list
void removeFromSchedule(vector <Courses>& classList, vector <Courses>& scheduleList);

//homepage function. It draws out the menu by using a for loop with a switch statement,
//then also uses another switch statement for the input. Depending on what number the user
//inputs, then it will call that function for the user to play with
void homePage(vector <Courses>& classList, vector <Courses>& scheduleList);
