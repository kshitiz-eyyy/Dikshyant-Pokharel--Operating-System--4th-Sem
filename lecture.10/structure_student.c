#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
    int id;          // Takes 4 bytes
    char grade;      // Takes 1 byte (compiler adds hidden padding after it)
    char name[20];   // Takes 20 bytes
};

int main() {
    // 1. Create and initialize instances of our struct
    struct Student s1 = {101, 'A', "Ram"};
    struct Student s2 = {102, 'B', "Sita"};
    struct Student s3 = {103, 'A', "Hari"};

    // 2. READ operations (using the dot operator)
    printf("--- Student s1 Details ---\n");
    printf("ID:    %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);
    printf("Name:  %s\n", s1.name);

    printf("--- Student s2 Details ---\n");
    printf("ID:    %d\n", s2.id);
    printf("Grade: %c\n", s2.grade);
    printf("Name:  %s\n", s2.name);

    printf("--- Student s3 Details ---\n");
    printf("ID:    %d\n", s3.id);
    printf("Grade: %c\n", s3.grade);
    printf("Name:  %s\n", s3.name);

    // 3. WRITE operation
    s1.grade = 'B';
    printf("s1 new grade: %c\n", s1.grade);

    // 4. Memory architecture proof
    printf("Size of int id:    %zu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %zu byte\n", sizeof(s1.grade));
    printf("Size of char name: %zu bytes\n", sizeof(s1.name));
    printf("Total Struct Size: %zu bytes\n", sizeof(s1));

    return 0;
}
