# Course-Scheduler
Terminal based college course schedling system written in C++ that lets users build and manage a schedule for classes either from preset or custom courses

## how it works

- there are two vectors, one is the available courses and the other is the user's scheduled courses
- Each course is its own object with attribute variables such as the course name or the times it takes place. 
- Each function passes around these two lists and edits them as the user desires. 
- The user can add classes to their schedule, take classes back out of their schedule, create their own class to add, or completely delete a class from the available pool.
