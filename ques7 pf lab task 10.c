/*Question 7:
You are a school administrator managing student course registrations. You have 4 students who
have signed up for different courses. The program should:
1. Show each student&#39;s registered courses - display what courses each student is taking
2. Find students taking a specific course - like finding all students taking Physics
3. Identify overloaded students - find students who registered for too many courses (more
than 3)
How the program works:
? It stores student names: Alice, Bob, Charlie, Diana
? Each student has a list of courses they registered for
? Some students have fewer courses, some have more
? It can search through all students&#39; courses to find who is taking a particular subject
? It counts how many courses each student has and flags those with too many

Imagine you&#39;re a college advisor. Students come to you with their course selection forms. You
need to check who&#39;s taking which courses and make sure no student is taking too many classes at
once.*/
#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 4
#define MAX_COURSES 5
#define MAX_NAME_LENGTH 20
#define MAX_COURSE_LENGTH 30

// Structure to represent a student's course registrations
typedef struct {
    char name[MAX_NAME_LENGTH];
    char courses[MAX_COURSES][MAX_COURSE_LENGTH];
    int numCourses;
} Student;

// Function prototypes
void displayStudentCourses(Student students[], int numStudents);
void findStudentsTakingCourse(Student students[], int numStudents, char *courseName);
void identifyOverloadedStudents(Student students[], int numStudents, int maxCourses);
int countCourses(char courses[][MAX_COURSE_LENGTH], int numCourses);

int main() {
    // Initialize students and their registered courses
    Student students[MAX_STUDENTS] = {
        {"sara", {{"Math"}, {"Physics"}, {"Chemistry"}, {"Biology"}}, 4},
                {"ali", {{"Physics"}, {"History"}, {"English"}}, 3},
         {"hina", {{"Math"}, {"Computer Science"}, {"Physics"}, {"Chemistry"}, {"Biology"}}, 5},
           {"arham", {{"History"}, {"English"}}, 2}
    };

    int numStudents = MAX_STUDENTS;
    int maxCourses = 3;
    char searchCourse[MAX_COURSE_LENGTH];

    // Display each student's registered courses
    printf("### Registered Courses for Each Student ###\n");
    displayStudentCourses(students, numStudents);

    // Find students taking a specific course
    printf("\nEnter a course name to find students: ");
    fgets(searchCourse, sizeof(searchCourse), stdin);
    searchCourse[strcspn(searchCourse, "\n")] = 0; // Remove newline
    printf("### Students Taking '%s' ###\n", searchCourse);
    findStudentsTakingCourse(students, numStudents, searchCourse);

    // Identify overloaded students (more than 3 courses)
    printf("\n### Overloaded Students (more than %d courses) ###\n", maxCourses);
    identifyOverloadedStudents(students, numStudents, maxCourses);

    return 0;
}

// Function to display each student's registered courses
void displayStudentCourses(Student students[], int numStudents) {
	int i;
    for ( i = 0; i < numStudents; i++) {
        printf("%s is taking %d course(s): ", students[i].name, students[i].numCourses);
        int j;
        for ( j = 0; j < students[i].numCourses; j++) {
            printf("%s", students[i].courses[j]);
            if (j < students[i].numCourses - 1) printf(", ");
        }
        printf("\n");
    }
}

// Function to find students taking a specific course
void findStudentsTakingCourse(Student students[], int numStudents, char *courseName) {
    printf("Students taking '%s':\n", courseName);
    int found = 0;
    int i;
    for ( i = 0; i < numStudents; i++) {
    	int j;
        for ( j = 0; j < students[i].numCourses; j++) {
            if (strcmp(students[i].courses[j], courseName) == 0) {
                printf("- %s\n", students[i].name);
                found = 1;
                break;
            }
        }
    }
    if (!found) {
        printf("No students found taking '%s'.\n", courseName);
    }
}

// Function to identify overloaded students
void identifyOverloadedStudents(Student students[], int numStudents, int maxCourses) {
    int overloaded = 0;
    int i;
    for ( i = 0; i < numStudents; i++) {
        if (students[i].numCourses > maxCourses) {
            printf("%s is overloaded with %d courses.\n", students[i].name, students[i].numCourses);
            overloaded = 1;
        }
    }
    if (!overloaded) {
        printf("No students are overloaded (taking more than %d courses).\n", maxCourses);
    }
}


