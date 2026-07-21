#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

typedef struct {
    int id;
    char name[20];
    float salary;
} Employee;

int main() {

    Employee emp[3] = {
        {101, "Alice", 50000},
        {102, "Bob", 45000},
        {103, "Charlie", 55000}
    };

    int fd = open("employees.dat", O_CREAT | O_RDWR, 0644);

    if (fd < 0) {
        perror("File creation failed");
        return 1;
    }

    // Write records
    write(fd, emp, sizeof(emp));

    printf("Employee records written successfully.\n");

    // Update second employee
    Employee updated = {102, "Bob", 60000};

    lseek(fd, sizeof(Employee), SEEK_SET);

    write(fd, &updated, sizeof(Employee));

    printf("Second employee updated successfully.\n");

    // Read second employee

    Employee result;

    lseek(fd, sizeof(Employee), SEEK_SET);

    read(fd, &result, sizeof(Employee));

    printf("\nRetrieved Record\n");

    printf("ID : %d\n", result.id);
    printf("Name : %s\n", result.name);
    printf("Salary : %.2f\n", result.salary);

    close(fd);

    return 0;
}
//The program creates a binary file named employees.dat using open(). It stores employee records using write(), updates the second record by moving the file pointer with lseek(), retrieves the updated record using read(), and finally closes the file using close(). Since lseek() directly positions the file pointer, only the required record is modified without rewriting the entire file.