#include <stdio.h>

int main() {

    // Declare variables to store user input
    int rollNo;
    char name[50];

    // STEP 1: WRITE DATA TO A FILE

    // Open student.txt in write mode
    FILE *file = fopen("student.txt", "w");

    // Check if file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Get input from the user
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%s", name);

    // Write data into the file
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);

    // Close the file
    fclose(file);

    printf("Data successfully written to 'student.txt'!\n\n");

    // STEP 2: READ DATA FROM THE FILE

    // Reopen the file in read mode
    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Read and display file contents
    printf("--- Reading from student.txt ---\n");

    char buffer[100];

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close the file
    fclose(file);

    return 0;
}