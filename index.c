#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to store employee details
typedef struct {
    int id;
    char name[50];
    int age;
    float salary;
    int teamLeaderId;
    int attendance;
    char task[100];
    char taskStatus[20];
} Employee;

// Structure to store team leader details
typedef struct {
    int id;
    char name[50];
    int age;
    float salary;
    int teamSize;
    Employee teamMembers[10];
} TeamLeader;

// Structure to store login credentials
typedef struct {
    char username[20];
    char password[20];
    char role[20];
} Credentials;

// Global arrays and counters
Employee employees[100];
int employeeCount = 0;

TeamLeader teamLeaders[10];
int teamLeaderCount = 0;

Credentials users[30];
int userCount = 1;

// Function declarations
void adminMenu(); // Menu list for admin
void teamLeaderMenu(); // Menu list for Team Leader
void employeeMenu(); // Menu list for Employee

int signIn(char* role);
void signUp(char* role);

//Functions for admin
void createEmployee();
void createTeamLeader();
void displayEmployees();
void displayTeamLeaders();
void deleteEmployee();
void deleteTeamLeader();
void createTeam();

//Functions for Team leader
void manageTeam();
void createTask();
void monitorPerformance();

//Function for Employee
void editEmployeeDetails();
void markAttendance();
void viewAssignedTasks();
void markTaskCompleted();


void mainMenu();

int main() {
    // Initialize admin credentials
    strcpy(users[0].username, "admin");
    strcpy(users[0].password, "password");
    strcpy(users[0].role, "Admin");

    // Add additional user types
    strcpy(users[1].username, "teamleader");
    strcpy(users[1].password, "password");
    strcpy(users[1].role, "Team Leader");

    strcpy(users[2].username, "employee");
    strcpy(users[2].password, "password");
    strcpy(users[2].role, "Employee");

    userCount = 3; // Initialize userCount accordingly

    mainMenu();
    return 0;
}

void mainMenu() {
    int choice;
    do {
        printf("\nMain Menu\n");
        printf("1. Admin\n");
        printf("2. Team Leader\n");
        printf("3. Employee\n");
        printf("4. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\n1. Sign In\n");
                printf("2. Sign Up\n");
                printf("Enter your choice: ");
                scanf("%d", &choice);
                if (choice == 1) {
                    if (signIn("Admin")) {
                        adminMenu();
                    } else {
                        printf("Invalid credentials. Returning to main menu...\n");
                    }
                } else if (choice == 2) {
                    signUp("Admin");
                } else {
                    printf("Invalid choice. Returning to main menu...\n");
                }
                break;
            case 2:
                printf("\n1. Sign In\n");
                printf("2. Sign Up\n");
                printf("Enter your choice: ");
                scanf("%d", &choice);
                if (choice == 1) {
                    if (signIn("Team Leader")) {
                        teamLeaderMenu();
                    } else {
                        printf("Invalid credentials. Returning to main menu...\n");
                    }
                } else if (choice == 2) {
                    signUp("Team Leader");
                } else {
                    printf("Invalid choice. Returning to main menu...\n");
                }
                break;
            case 3:
                printf("\n1. Sign In\n");
                printf("2. Sign Up\n");
                printf("Enter your choice: ");
                scanf("%d", &choice);
                if (choice == 1) {
                    if (signIn("Employee")) {
                        employeeMenu();
                    } else {
                        printf("Invalid credentials. Returning to main menu...\n");
                    }
                } else if (choice == 2) {
                    signUp("Employee");
                } else {
                    printf("Invalid choice. Returning to main menu...\n");
                }
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);
}


int signIn(char* role) {
    char username[20], password[20];
    printf("\nEnter username: ");
    scanf("%s", username);
    printf("Enter password: ");
    scanf("%s", password);

    for (int i = 0; i < userCount; i++) {
        if (strcmp(username, users[i].username) == 0 && strcmp(password, users[i].password) == 0 && strcmp(role, users[i].role) == 0) {
            return 1;
        }
    }
    return 0;
}

void signUp(char* role) {
    if (userCount < 30) {
        printf("\nEnter new username: ");
        scanf("%s", users[userCount].username);
        printf("Enter new password: ");
        scanf("%s", users[userCount].password);
        strcpy(users[userCount].role, role);
        userCount++; // Increment userCount after adding a new user
        printf("Sign up successful.\n");
    } else {
        printf("User limit reached.\n");
    }
}

void adminMenu() {
    int choice;
    do {
        printf("\nAdmin Menu\n");
        printf("1. Create Employee\n");
        printf("2. Create Team Leader\n");
        printf("3. Display Employees\n");
        printf("4. Display Team Leaders\n");
        printf("5. Delete Employee\n");
        printf("6. Delete Team Leader\n");
        printf("7. Create Team\n");
        printf("8. Log Out\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createEmployee();
                break;
            case 2:
                createTeamLeader();
                break;
            case 3:
                displayEmployees();
                break;
            case 4:
                displayTeamLeaders();
                break;
            case 5:
                deleteEmployee();
                break;
            case 6:
                deleteTeamLeader();
                break;
            case 7:
                createTeam();
                break;
            case 8:
                printf("Logging out...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 8);
}

void teamLeaderMenu() {
    int choice;
    do {
        printf("\nTeam Leader Menu\n");
        printf("1. Manage Team\n");
        printf("2. Create Task\n");
        printf("3. Monitor Performance\n");
        printf("4. Log Out\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                manageTeam();
                break;
            case 2:
                createTask();
                break;
            case 3:
                monitorPerformance();
                break;
            case 4:
                printf("Logging out...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);
}

void employeeMenu() {
    int choice;
    do {
        printf("\nEmployee Menu\n");
        printf("1. Edit Details\n");
        printf("2. Mark Attendance\n");
        printf("3. View Assigned Tasks\n");
        printf("4. Mark Task as Completed\n"); // New option
        printf("5. Log Out\n"); // Changed to 6 to accommodate the new option
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                editEmployeeDetails();
                break;
            case 2:
                markAttendance();
                break;
            case 3:
                viewAssignedTasks();
                break;
            case 4:
                markTaskCompleted(); // Call a new function to mark the task as completed
                break;
            case 5:
                printf("Logging out...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 5);
}


void createEmployee() {
    if (employeeCount < 100) {
        Employee newEmployee;
        printf("\nEnter employee ID: ");
        scanf("%d", &newEmployee.id);
        printf("Enter employee name: ");
        scanf("%s", newEmployee.name);
        printf("Enter employee age: ");
        scanf("%d", &newEmployee.age);
        printf("Enter employee salary: ");
        scanf("%f", &newEmployee.salary);
        newEmployee.teamLeaderId = -1;  // No team leader assigned initially
        newEmployee.attendance = 0;
        strcpy(newEmployee.task, "None");
        strcpy(newEmployee.taskStatus, "Not Assigned");

        employees[employeeCount++] = newEmployee;
        printf("Employee created successfully!\n");
    } else {
        printf("Employee limit reached.\n");
    }
}

void createTeamLeader() {
    if (teamLeaderCount < 10) {
        TeamLeader newTeamLeader;
        printf("\nEnter team leader ID: ");
        scanf("%d", &newTeamLeader.id);
        printf("Enter team leader name: ");
        scanf("%s", newTeamLeader.name);
        printf("Enter team leader age: ");
        scanf("%d", &newTeamLeader.age);
        printf("Enter team leader salary: ");
        scanf("%f", &newTeamLeader.salary);
        newTeamLeader.teamSize = 0;

        teamLeaders[teamLeaderCount++] = newTeamLeader;
        printf("Team Leader created successfully!\n");
    } else {
        printf("Team Leader limit reached.\n");
    }
}

void displayEmployees() {
    if (employeeCount == 0) {
        printf("No employees to display.\n");
    } else {
        for (int i = 0; i < employeeCount; i++) {
            printf("------------------------------------\n");
            printf("\nEmployee ID: %d\n", employees[i].id);
            printf("Name: %s\n", employees[i].name);
            printf("Age: %d\n", employees[i].age);
            printf("Salary: %.2f\n", employees[i].salary);
            printf("Attendance: %d\n", employees[i].attendance);
            printf("Task: %s\n", employees[i].task);
            printf("Task Status: %s\n", employees[i].taskStatus);

            // Conditionally display the Team Leader ID
            if (employees[i].teamLeaderId != -1) {
                printf("Team Leader ID: %d\n", employees[i].teamLeaderId);
            }

            printf("------------------------------------\n");
        }
    }
}


void displayTeamLeaders() {
    if (teamLeaderCount == 0) {
        printf("No team leaders to display.\n");
    } else {
        for (int i = 0; i < teamLeaderCount; i++) {
            printf("\nTeam Leader ID: %d\n", teamLeaders[i].id);
            printf("Name: %s\n", teamLeaders[i].name);
            printf("Age: %d\n", teamLeaders[i].age);
            printf("Salary: %.2f\n", teamLeaders[i].salary);
            printf("Team Size: %d\n", teamLeaders[i].teamSize);
            printf("------------------------------------\n");
        }
    }
}

void deleteEmployee() {
    int id, found = 0;
    printf("\nEnter employee ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            for (int j = i; j < employeeCount - 1; j++) {
                employees[j] = employees[j + 1];
            }
            employeeCount--;
            printf("Employee deleted successfully.\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee ID not found.\n");
    }
}

void deleteTeamLeader() {
    int id, found = 0;
    printf("\nEnter team leader ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < teamLeaderCount; i++) {
        if (teamLeaders[i].id == id) {
            for (int j = i; j < teamLeaderCount - 1; j++) {
                teamLeaders[j] = teamLeaders[j + 1];
            }
            teamLeaderCount--;
            printf("Team Leader deleted successfully.\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Team Leader ID not found.\n");
    }
}

void createTeam() {
    int teamLeaderId, found = 0;
    printf("\nEnter Team Leader ID to create team: ");
    scanf("%d", &teamLeaderId);

    // Check if the provided Team Leader ID exists
    for (int i = 0; i < teamLeaderCount; i++) {
        if (teamLeaders[i].id == teamLeaderId) {
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Team Leader ID not found.\n");
        return;
    }

    // Prompt for the number of team members
    printf("Enter the number of team members: ");
    int teamSize;
    scanf("%d", &teamSize);

    if (teamSize <= 10) {
        // Add team members to the team
        for (int i = 0; i < teamSize; i++) {
            printf("Enter Employee ID to add to team: ");
            int empId;
            scanf("%d", &empId);

            found = 0;
            // Check if the provided Employee ID exists
            for (int j = 0; j < employeeCount; j++) {
                if (employees[j].id == empId) {
                    // Assign the employee to the team under the specified team leader
                    employees[j].teamLeaderId = teamLeaderId;
                    // Add the employee to the team leader's team members
                    teamLeaders[i].teamMembers[teamLeaders[i].teamSize++] = employees[j];
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Employee ID %d not found. Skipping...\n", empId);
            }
        }
        printf("Team created successfully.\n");
    } else {
        printf("Team size exceeds limit.\n");
    }
}


void manageTeam() {
    int id, found = 0;
    printf("\nEnter your Team Leader ID to manage team: ");
    scanf("%d", &id);

    for (int i = 0; i < teamLeaderCount; i++) {
        if (teamLeaders[i].id == id) {
            printf("\nTeam Members:\n");
            for (int j = 0; j < employeeCount; j++) {
                if (employees[j].teamLeaderId == id) {
                    printf("Employee ID: %d, Name: %s, Task: %s, Task Status: %s\n",
                           employees[j].id, employees[j].name, employees[j].task, employees[j].taskStatus);
                }
            }
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Team Leader ID not found.\n");
    }
}

void createTask() {
    int empId, found = 0;
    char task[100];
    printf("\nEnter employee ID to assign task: ");
    scanf("%d", &empId);
    printf("Enter task description: ");
    scanf(" %[^\n]s", task);

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == empId) {
            strcpy(employees[i].task, task);
            strcpy(employees[i].taskStatus, "Assigned");
            printf("Task assigned successfully to employee ID %d.\n", empId);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee ID not found.\n");
    }
}

void monitorPerformance() {
    int id, found = 0;
    printf("\nEnter your Team Leader ID to monitor performance: ");
    scanf("%d", &id);

    for (int i = 0; i < teamLeaderCount; i++) {
        if (teamLeaders[i].id == id) {
            printf("\nTeam Members' Performance:\n");
            for (int j = 0; j < employeeCount; j++) {
                if (employees[j].teamLeaderId == id) {
                    // Check if the task status is "Completed" before printing
                    if (strcmp(employees[j].taskStatus, "Completed") == 0) {
                        printf("Employee ID: %d, Name: %s, Attendance: %d, Task: %s, Task Status: %s\n",
                               employees[j].id, employees[j].name, employees[j].attendance,
                               employees[j].task, employees[j].taskStatus);
                    }
                }
            }
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Team Leader ID not found.\n");
    }
}


void editEmployeeDetails() {
    int id, found = 0;
    printf("\nEnter your Employee ID to edit details: ");
    scanf("%d", &id);

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            printf("Enter new name: ");
            scanf("%s", employees[i].name);
            printf("Enter new age: ");
            scanf("%d", &employees[i].age);
            printf("Enter new salary: ");
            scanf("%f", &employees[i].salary);
            printf("Details updated successfully for employee ID %d.\n", id);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee ID not found.\n");
    }
}

void markAttendance() {
    int id, found = 0;
    printf("\nEnter your Employee ID to mark attendance: ");
    scanf("%d", &id);

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            employees[i].attendance++;
            printf("Attendance marked successfully for employee ID %d.\n", id);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee ID not found.\n");
    }
}

void viewAssignedTasks() {
    int id, found = 0;
    printf("\nEnter your Employee ID to view assigned tasks: ");
    scanf("%d", &id);

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            printf("Task: %s\nTask Status: %s\n", employees[i].task, employees[i].taskStatus);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee ID not found.\n");
    }
}

void markTaskCompleted() {
    int id, found = 0;
    printf("\nEnter your Employee ID to mark the task as completed: ");
    scanf("%d", &id);

    for (int i = 0; i < employeeCount; i++) {
        if (employees[i].id == id) {
            // Check if the employee has an assigned task
            if (strcmp(employees[i].taskStatus, "Assigned") == 0) {
                // Update the task status to "Completed"
                strcpy(employees[i].taskStatus, "Completed");
                printf("Task marked as completed for employee ID %d.\n", id);
            } else {
                printf("No task assigned to employee ID %d.\n", id);
            }
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Employee ID not found.\n");
    }
}