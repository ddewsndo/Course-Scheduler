#include <iostream>
#include <vector>
#include <string>
#include "Courses.h"
#include "functions.h"
using namespace std;
void homePage(vector <Courses>& classList, vector <Courses>& scheduleList);

//clear screen function that changes depending on windows/mac
void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

//this draws out the sign in menu
void signInPage(){
    int num = 100;
    cout << string(num, '=') << endl;
    for (int i = 0; i < 10; i++) {
	    cout << '=' << string(num - 2, ' ') << '=' << endl;
	    if (i == 4) cout << '=' << string((num - 2) / 2 - 10, ' ') << "Please sign in:" << string((num - 2) / 2 - 6, ' ') << " =" << endl;
        }
    cout << string(num, '=') << endl;
}

//This function adds a class to the schedule, or allows the user to create their
//own class on the spot
void addClass(vector <Courses>& classList, vector <Courses>& scheduleList){
    string num;
    clearScreen();
    //displays the available classes to the user
    cout << "Available class list: " << endl << endl;
     for (int i = 0; i < classList.size(); i++){
        cout << i + 1 <<" // ";
        classList.at(i).display();
        cout << endl;
    }
    //different options for the user to do
    if (classList.size() == 0){
        cout << endl << "You deleted all the classes! Add some if your schedule isn't finished." << endl;
    }
    if (classList.size() != 0){
        cout << endl << "enter the number class you would like to add to your schedule (Remember, you can only take four classes!)" << endl;
    }
    cout << endl << "enter 0 to add user created class" << endl;
    cout << endl << "enter -1 to return to menu" << endl;
    cin >> num;
    //checks if the input is valid or not, then does correct function based on the input by
    //checking through each character that was submitted by user
    for (int i = 0; i < num.size(); i++){
        if (num[i] == '-'){
            if (num.size() == 2){
                if (num[i + 1] == '1'){
                    break;
                }
            }
        }
        if (!isdigit(num[i])){
            addClass(classList, scheduleList);
            break;
        }
    }
    //stoi changes the input to an integer so it can be used for certain functions
    //uses if statements to check if that integer is valid and then uses it
    int numInt = stoi(num);
    if (numInt == -1) {
	    homePage(classList, scheduleList);
    } else if (numInt == 0) {
	    Courses newCourse;
        newCourse.addCourse();
        classList.push_back(newCourse);
        addClass(classList, scheduleList);
    } else if (numInt >= 1 && numInt <= classList.size()) {
        if (scheduleList.size() == 4){
        addClass(classList, scheduleList);
    }
        classList.at(numInt - 1).addStudentNum();
        scheduleList.push_back(classList.at(numInt - 1));
        classList.erase(classList.begin() + numInt - 1);
        addClass(classList, scheduleList);
    } else {
        addClass(classList, scheduleList);
    }
}

//displays the user's schedule by iterating through a for loop, 
//if there are no classes added to schedule yet then it tells the user to add some
void showClassList(vector <Courses> classList, vector <Courses>& scheduleList){
    string num;
    clearScreen();
    cout << "User Class Schedule: " << endl << endl;
    for (int i = 0; i < scheduleList.size(); i++){
        scheduleList.at(i).display();
        cout << endl;
    }
    if (scheduleList.size() == 0){
        cout << endl << "You currently have an empty schedule. Add some classes from the course list!" << endl;
    }
    cout << endl << "enter -1 to return to menu" << endl;
    cin >> num;
    if (num == "-1") {
	    homePage(classList, scheduleList);
    } else {
        showClassList(classList, scheduleList);
    }
}

//deletes a class from the available classes vector, returns to menu if input is -1
void deleteClass(vector <Courses> classList, vector <Courses>& scheduleList){
    string index;
    bool allDeleted = false;
    while (index != "-1") {
    clearScreen();
    //iterates through and shows the class list
     cout << "Available class list: " << endl << endl;
    for (int i = 0; i < classList.size(); i++){
        cout << i + 1 <<" // ";
        classList.at(i).display();
        cout << endl;
    }
    //checks if there are any available classes
    if (classList.size() == 0){
        cout << endl << "You deleted all the classes! Add some if your schedule isn't finished." << endl;
    }
    if (classList.size() != 0){
        cout << endl << "Please enter the number of the course you would like to delete from available class list" << endl;
    }
    cout << endl << endl << "When you would like to return to main menu, type -1." << endl;
    cin >> index;
    //checks users input, if its valid then it performs an action, if not, then it doesn't
    //by checking through each character submitted by user
    for (int i = 0; i < index.size(); i++){
        if (index[i] == '-'){
            if (index.size() == 2){
                if (index[i + 1] == '1'){
                    break;
                }
            }
        }
        if (!isdigit(index[i])){
            deleteClass(classList, scheduleList);
            break;
        }
    }
    int indexNum = stoi(index);
    if (indexNum != -1 && ((indexNum > 0) && (indexNum <= classList.size()))){
         classList.erase(classList.begin() + indexNum - 1);   
    }
  }
  homePage(classList, scheduleList);
}

//function that tests the user's username and password by comparing the set one
//to the attempted one and lets them through if it checks out 
void testUserPass(string realUser, string realPass) {
	string guessUser, guessPass;
	bool passCheck = false;
	while (passCheck == false) {
		cout << endl << endl << "\t\t\t\t\tUsername: ";
        getline(cin, guessUser);
        cout << endl << endl << "\t\t\t\t\tPassword: ";
        getline(cin, guessPass);
		if (guessUser == realUser && guessPass == realPass) {
			passCheck = true;
		} else {
		    clearScreen();
		    signInPage();
		    cout << endl << endl << "Incorrect username/password";
		}
	}
}

//removes a class from the user's schedule and puts it back into the available classes list
void removeFromSchedule(vector <Courses>& classList, vector <Courses>& scheduleList){
    string num;
    clearScreen();
    //displaying user schedule with for loop
    cout << "User Schedule: " << endl << endl;
    for (int i = 0; i < scheduleList.size(); i++){
        cout << i + 1 <<" // ";
        scheduleList.at(i).display();
        cout << endl;
    }
    //checks if there are any classes in schedule list to remove
    if (scheduleList.size() == 0){
        cout << endl << "You currently have an empty schedule. Add some classes from the course list!" << endl;
    } else {
        cout << "please enter the number class you would like to remove from your schedule" << endl;
    }
    cout << endl << "Enter -1 to return to menu." << endl;
    cin >> num;
    //once again checks and makes sure the user's input is valid by running through each character
    for (int i = 0; i < num.size(); i++){
        if (num[i] == '-'){
            if (num.size() == 2){
                if (num[i + 1] == '1'){
                    break;
                }
            }
        }
        if (!isdigit(num[i])){
            removeFromSchedule(classList, scheduleList);
            break;
        }
    }
    int numInt = stoi(num);
    //makes sure input is not -1, and is within the correct range
    if (numInt != -1 && ((numInt > 0) && (numInt <= scheduleList.size()))){
        scheduleList.at(numInt - 1).subStudentNum();
        classList.push_back(scheduleList.at(numInt - 1));
        scheduleList.erase(scheduleList.begin() + numInt - 1);
        removeFromSchedule(classList, scheduleList);
    }
    //if it is -1 then returns to menu
    if (numInt == -1){
        homePage(classList, scheduleList);
    } else{
        //if invalid input then nothing happens
        removeFromSchedule(classList, scheduleList);
    }
}

//homepage function. It draws out the menu by using a for loop with a switch statement,
//then also uses another switch statement for the input. Depending on what number the user
//inputs, then it will call that function for the user to play with
void homePage(vector <Courses>& classList, vector <Courses>& scheduleList) {
    clearScreen();
    string choice;
    int num = 100;
    cout << string(num, '=') << endl;
    for (int i = 0; i < 20; i++) {
	    cout << '=' << string(num - 2, ' ') << '=' << endl;
		    switch (i) {
		    	case 4:
			    	cout << '=' << string((num - 2) / 2 - 10, ' ') << "College Courses Menu" << string((num - 2) / 2 - 11, ' ') << " =" << endl;
			    	break;
			    case 6:
			        cout << '=' << string((num - 2) / 2 - 22, ' ') << "Please enter 1 through 5 to access the options." << string((num - 2) / 2 - 26, ' ') << " =" << endl;
			    	break;
		    	case 10:
		    		cout << '=' << string((num - 2) / 2 - 10, ' ') << "1. View class schedule" << string((num - 2) / 2 - 19, ' ') << "       =" << endl;
		    		break;
		    	case 11:
			    	cout << '=' << string((num - 2) / 2 - 10, ' ') << "2. Add classes" << string((num - 2) / 2 - 11, ' ') << "       =" << endl;
			    	break;
		    	case 12:
		    		cout << '=' << string((num - 2) / 2 - 10, ' ') << "3. Delete classes" << string((num - 2) / 2 - 14, ' ') << "       =" << endl;
			    	break;
			    case 13:
		    	 	cout << '=' << string((num - 2) / 2 - 10, ' ') << "4. Remove classes from schedule" << string((num - 2) / 2 - 28, ' ') << "       =" << endl;
			    	break;
		    	default:
			    	break;
		    }
    }
    cout << string(num, '=') << endl;
    cin >> choice;
    for (int i = 0; i < choice.size(); i++){
    if (!isdigit(choice[i])){
            homePage(classList, scheduleList);
            break;
        }
    }
    int numChoice = stoi(choice);
        switch (numChoice) {
            case 1:
            	showClassList(classList, scheduleList);
	            break;
            case 2:
            	addClass(classList, scheduleList);
            	break;
            case 3:
                deleteClass(classList, scheduleList);
                break;
            case 4:
                removeFromSchedule(classList, scheduleList);
                break;
            default:
            	homePage(classList, scheduleList);
	            break;
    }
}
