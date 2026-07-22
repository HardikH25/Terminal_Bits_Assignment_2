#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

struct Employee {
    int id;
    char name[20];
};

int main() {
    int fd = open("secure_db.dat", O_CREAT | O_RDWR | O_TRUNC, 0600);
    if (fd < 0) return 1;

    struct Employee emp1 = {1, "Alice"};
    struct Employee emp2 = {2, "Bob"};

    write(fd, &emp1, sizeof(struct Employee));
    write(fd, &emp2, sizeof(struct Employee));

    struct Employee updated_emp = {1, "Alice_Updated"};
    lseek(fd, 0, SEEK_SET);
    write(fd, &updated_emp, sizeof(struct Employee));

    struct Employee read_emp;
    lseek(fd, 0, SEEK_SET);
    read(fd, &read_emp, sizeof(struct Employee));
    
    printf("Read Record: ID=%d, Name=%s\n", read_emp.id, read_emp.name);

    close(fd);
    return 0;
}
