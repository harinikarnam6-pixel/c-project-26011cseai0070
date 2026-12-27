#include <stdio.h>
#include <string.h>

char attendeeNames[60][40];
char orgs[60][35];
int checkedIn[60];
int maxCapacity, regCount = 0;

void removeNewline(char str[]) {
    str[strcspn(str, "\n")] = '\0';
}

void readString(char str[], int size) {
    fgets(str, size, stdin);
    removeNewline(str);
}

void setCapacity() {
    do {
        printf("Enter maximum capacity (1-60): ");
        if (scanf("%d", &maxCapacity) != 1) {
            printf("Invalid input! Enter a number.\n");
            while (getchar() != '\n');
            maxCapacity = 0;
        } else {
            while (getchar() != '\n');
            if (maxCapacity < 1 || maxCapacity > 60)
                printf("Capacity must be between 1 and 60.\n");
        }
    } while (maxCapacity < 1 || maxCapacity > 60);
}

void registerParticipant() {
    if (regCount >= maxCapacity) {
        printf("\nRegistration is full! No seats available.\n");
        return;
    }

    printf("\nEnter participant name: ");
    readString(attendeeNames[regCount], 40);

    if (strlen(attendeeNames[regCount]) == 0) {
        printf("Name cannot be empty!\n");
        return;
    }

    printf("Enter college/department: ");
    readString(orgs[regCount], 35);

    if (strlen(orgs[regCount]) == 0) {
        printf("College/department cannot be empty!\n");
        return;
    }

    checkedIn[regCount] = 0;
    regCount++;

    printf("\nParticipant registered successfully!\n");
}

void markCheckIn() {
    char searchName[40];
    int searchChoice, regNo, found = -1;

    printf("\n1. Search by name\n");
    printf("2. Search by registration number\n");
    printf("Enter choice: ");

    if (scanf("%d", &searchChoice) != 1) {
        printf("Invalid input!\n");
        while (getchar() != '\n');
        return;
    }
    while (getchar() != '\n');

    if (searchChoice == 1) {
        printf("Enter participant name: ");
        readString(searchName, 40);

        for (int i = 0; i < regCount; i++) {
            if (strcmp(attendeeNames[i], searchName) == 0) {
                found = i;
                break;
            }
        }
    }
    else if (searchChoice == 2) {
        printf("Enter registration number (1-%d): ", regCount);

        if (scanf("%d", &regNo) != 1) {
            printf("Invalid registration number!\n");
            while (getchar() != '\n');
            return;
        }
        while (getchar() != '\n');

        if (regNo >= 1 && regNo <= regCount)
            found = regNo - 1;
    }
    else {
        printf("Invalid choice!\n");
        return;
    }

    if (found == -1) {
        printf("\nParticipant not found!\n");
    }
    else if (checkedIn[found] == 1) {
        printf("\nParticipant has already checked in!\n");
    }
    else {
        checkedIn[found] = 1;
        printf("\n%s checked in successfully!\n", attendeeNames[found]);
    }
}

void displaySummary() {
    int totalCheckedIn = 0;

    for (int i = 0; i < regCount; i++) {
        if (checkedIn[i] == 1)
            totalCheckedIn++;
    }

    printf("\n========== EVENT SUMMARY ==========\n");
    printf("Maximum Capacity       : %d\n", maxCapacity);
    printf("Total Registered       : %d\n", regCount);
    printf("Total Checked-In       : %d\n", totalCheckedIn);
    printf("Remaining Seats        : %d\n", maxCapacity - regCount);
    printf("Pending Check-Ins      : %d\n", regCount - totalCheckedIn);
    printf("===================================\n");
}

void displayPending() {
    int found = 0;

    printf("\n======= PENDING PARTICIPANTS =======\n");

    for (int i = 0; i < regCount; i++) {
        if (checkedIn[i] == 0) {
            printf("Registration No: %d\n", i + 1);
            printf("Name            : %s\n", attendeeNames[i]);
            printf("College         : %s\n", orgs[i]);
            printf("-----------------------------------\n");
            found = 1;
        }
    }

    if (found == 0)
        printf("All registered participants have checked in!\n");

    printf("===================================\n");
}

void displayAllParticipants() {
    if (regCount == 0) {
        printf("\nNo participants registered yet!\n");
        return;
    }

    printf("\n========== PARTICIPANT LIST ==========\n");

    for (int i = 0; i < regCount; i++) {
        printf("\nRegistration No : %d\n", i + 1);
        printf("Name            : %s\n", attendeeNames[i]);
        printf("College         : %s\n", orgs[i]);
        printf("Check-In Status : %s\n",
               checkedIn[i] == 1 ? "Checked-In" : "Pending");
    }

    printf("\n======================================\n");
}

int main() {
    int choice;

    printf("========================================\n");
    printf("   EVENT REGISTRATION & CHECK-IN SYSTEM\n");
    printf("========================================\n");

    setCapacity();

    do {
        printf("\n============= MAIN MENU =============\n");
        printf("1. Register Participant\n");
        printf("2. Mark Participant Check-In\n");
        printf("3. Display Event Summary\n");
        printf("4. Display Pending Participants\n");
        printf("5. Display All Participants\n");
        printf("6. Exit\n");
        printf("=====================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                registerParticipant();
                break;

            case 2:
                markCheckIn();
                break;

            case 3:
                displaySummary();
                break;

            case 4:
                displayPending();
                break;

            case 5:
                displayAllParticipants();
                break;

            case 6:
                printf("\nThank you for using the system!\n");
                printf("Exiting program...\n");
                break;

            default:
                printf("\nInvalid choice! Please select 1-6.\n");
        }

    } while (choice != 6);

    return 0;
}
