#include <stdio.h>
#include <string.h>

#define MAX_MEETINGS 100

struct Meeting {
    int day;
    int month;
    int year;
    char advisorName[50];
    char topic[100];
};

struct Student {
    char studentName[50];
    int studentID;
    struct Meeting meetings[MAX_MEETINGS];
    int numMeetings;
};

struct Student student; // Single student for simplicity
int numMeetings = 0;

void scheduleMeeting() {
    if (numMeetings >= MAX_MEETINGS) {
        printf("Maximum meetings reached!\n");
        return;
    }

    printf("Enter meeting date (DD MM YYYY): ");
    scanf("%d %d %d", &student.meetings[numMeetings].day, &student.meetings[numMeetings].month, &student.meetings[numMeetings].year);
    printf("Enter advisor name: ");
    scanf("%s", student.meetings[numMeetings].advisorName);
    printf("Enter meeting topic: ");
    scanf(" %[^\n]s", student.meetings[numMeetings].topic);

    numMeetings++;
    printf("Meeting scheduled!\n");
}

void displayAppointments() {
    if (numMeetings == 0) {
        printf("No appointments scheduled yet!\n");
        return;
    }

    printf("Scheduled Appointments for: %s\n", student.studentName);
    for (int i = 0; i < numMeetings; ++i) {
        printf("Date: %02d/%02d/%02d ", student.meetings[i].day, student.meetings[i].month, student.meetings[i].year);
        printf("\nadvisor: %s",student.meetings[i].advisorName);
		printf("\nTopic: %s\n", student.meetings[i].topic);
    }
}

int main() {
    printf("Welcome to the Student Meeting Scheduler\n");
    printf("Enter student name: ");
    scanf("%s", student.studentName);
    printf("Enter student ID: ");
    scanf("%d", &student.studentID);

    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Schedule Meeting\n");
        printf("2. Display Appointments\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                scheduleMeeting();
                break;
            case 2:
                displayAppointments();
                break;
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please enter a valid option.\n");
        }
    } while (choice != 3);

    return 0;
}