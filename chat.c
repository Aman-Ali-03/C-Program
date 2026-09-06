// #include <stdio.h>
// #include <math.h>

// int isPrimeRecursive(int n, int i) {
//     if (n <= 1) return 0;          // not prime
//     if (i > sqrt(n) ) return 1;     // no divisor found → prime
//     if (n % i == 0) return 0;      // divisor found → not prime
//     return isPrimeRecursive(n, i + 1); // recursive call
// }

// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     if (isPrimeRecursive(n, 2))
//         printf("%d is prime.\n", n);
//     else
//         printf("%d is not prime.\n", n);

//     return 0;
// }


// // the lower code is use to generate a rendom number ---->



// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// int main() {
//     // Seed the random number generator with current time
//     srand(time(0));

//     // Generate random number between 1 and 100
//     int randomNumber = (rand() % 100) + 1;

//     printf("Random number between 1 and 100: %d\n", randomNumber);

//     return 0;
// }

// // this code is used to add 10 real number 

// #include <stdio.h>

// int main() {
//     float numbers[10];   // array to store up to 10 real numbers
//     float sum = 0.0;     // variable to hold the sum
//     int i, n;

//     printf("How many numbers do you want to add (up to 10)? ");
//     scanf("%d", &n);

//     if (n > 10 || n < 1) {
//         printf("Please enter a number between 1 and 10.\n");
//         return 1; // exit program
//     }

//     printf("Enter %d real numbers:\n", n);
//     for (i = 0; i < n; i++) {
//         scanf("%f", &numbers[i]);   // read each number
//         sum += numbers[i];          // add to sum
//     }

//     printf("The sum of the numbers is: %.2f\n", sum);

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     char ch;

//     printf("Enter a character: ");
//     scanf(" %c", &ch);   // notice the space before %c

//     if (ch == 'y' || ch == 'Y') {
//         printf("You entered YES.\n");
//     } else if (ch == 'n' || ch == 'N') {
//         printf("You entered NO.\n");
//     } else {
//         printf("Invalid input.\n");
//     }

//     return 0;
// }

// I dont known what the code do 


// #include <stdio.h>
// #include <string.h>

// int main() {
//     char openion[10];
//     char odd[10];
//     float x = 10, y = 5;  // example values

//     printf("You want \n First - Second (y/n): ");
//     fgets(openion, sizeof(openion), stdin);

//     // remove newline if present
//     openion[strcspn(openion, "\n")] = '\0';

//     if (strcmp(openion, "y") == 0) {
//         printf("Your answer is %.2f\n", x - y);
//     } else if (strcmp(openion, "n") == 0) {
//         printf("You want \n Second - First (y/n): ");
//         fgets(odd, sizeof(odd), stdin);
//         odd[strcspn(odd, "\n")] = '\0';

//         if (strcmp(odd, "y") == 0) {
//             printf("There is your answer %.2f\n", y - x);
//         } else {
//             printf("Rerun your code\n");
//         }
//     } else {
//         printf("Invalid input\n");
//     }

//     return 0;
// }

// // these code is for copy one sting to another

// #include <stdio.h>
// #include <string.h>  // <-- header file for strcpy

// int main() {
//     char source[] = "Hello, World!";
//     char destination[50];  // Make sure destination is large enough

//     // Using strcpy from string.h
//     strcpy(destination, source);

//     printf("Source: %s\n", source);
//     printf("Destination: %s\n", destination);

//     return 0;
// }



// #include <stdio.h>
// #include <string.h>

// void encrypt(char *str, int key) {
//     for (int i = 0; str[i] != '\0'; i++) {
//         str[i] = str[i] + key;  // shift characters by key
//     }
// }

// void decrypt(char *str, int key) {
//     for (int i = 0; str[i] != '\0'; i++) {
//         str[i] = str[i] - key;  // shift back
//     }
// }

// int main() {
//     char text[50] = "HelloWorld";
//     int key = 3;

//     printf("Original: %s\n", text);

//     encrypt(text, key);
//     printf("Encrypted: %s\n", text);

//     decrypt(text, key);
//     printf("Decrypted: %s\n", text);

//     return 0;
// }


// #include <stdio.h>
// #include <string.h>

// struct student {
//     int id;
//     char name[50];   // bigger buffer
//     int num;
// };

// int main() {
//     struct student s1, s2, s3;

//     printf("Enter your name: ");
//     fgets(s1.name, sizeof(s1.name), stdin);
//     s1.name[strcspn(s1.name, "\n")] = '\0';  // remove newline

//     printf("Enter your ID number: ");
//     scanf("%d", &s1.id);

//     printf("Enter your exam number: ");
//     scanf("%d", &s1.num);
//     getchar(); // clear newline left by scanf

//     printf("Enter your name: ");
//     fgets(s2.name, sizeof(s2.name), stdin);
//     s2.name[strcspn(s2.name, "\n")] = '\0';

//     printf("Enter your ID number: ");
//     scanf("%d", &s2.id);

//     printf("Enter your exam number: ");
//     scanf("%d", &s2.num);
//     getchar();

//     printf("Enter your name: ");
//     fgets(s3.name, sizeof(s3.name), stdin);
//     s3.name[strcspn(s3.name, "\n")] = '\0';

//     printf("Enter your ID number: ");
//     scanf("%d", &s3.id);

//     printf("Enter your exam number: ");
//     scanf("%d", &s3.num);

//     printf("\nName\tID\tExam number\n");
//     printf("%s\t%d\t%d\n", s1.name, s1.id, s1.num);
//     printf("%s\t%d\t%d\n", s2.name, s2.id, s2.num);
//     printf("%s\t%d\t%d\n", s3.name, s3.id, s3.num);

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// #define MAX 100

// struct Student {
//     int id;
//     char name[50];
//     int age;
// };

// struct Student students[MAX];
// int count = 0;

// void addStudent() {
//     if(count >= MAX) {
//         printf("Student list is full!\n");
//         return;
//     }
//     struct Student s;
//     printf("Enter ID: ");
//     scanf("%d", &s.id);
//     printf("Enter Name: ");
//     scanf(" %[^\n]", s.name);  // read string with spaces
//     printf("Enter Age: ");
//     scanf("%d", &s.age);

//     students[count++] = s;
//     printf("Student added successfully!\n");
// }

// void viewStudents() {
//     if(count == 0) {
//         printf("No students available.\n");
//         return;
//     }
//     printf("\n--- Student List ---\n");
//     for(int i = 0; i < count; i++) {
//         printf("ID: %d | Name: %s | Age: %d\n", students[i].id, students[i].name, students[i].age);
//     }
// }

// void searchStudent() {
//     int id;
//     printf("Enter ID to search: ");
//     scanf("%d", &id);
//     for(int i = 0; i < count; i++) {
//         if(students[i].id == id) {
//             printf("Found: ID: %d | Name: %s | Age: %d\n", students[i].id, students[i].name, students[i].age);
//             return;
//         }
//     }
//     printf("Student not found.\n");
// }

// void updateStudent() {
//     int id;
//     printf("Enter ID to update: ");
//     scanf("%d", &id);
//     for(int i = 0; i < count; i++) {
//         if(students[i].id == id) {
//             printf("Enter new name: ");
//             scanf(" %[^\n]", students[i].name);
//             printf("Enter new age: ");
//             scanf("%d", &students[i].age);
//             printf("Student updated successfully!\n");
//             return;
//         }
//     }
//     printf("Student not found.\n");
// }

// void deleteStudent() {
//     int id;
//     printf("Enter ID to delete: ");
//     scanf("%d", &id);
//     for(int i = 0; i < count; i++) {
//         if(students[i].id == id) {
//             for(int j = i; j < count-1; j++) {
//                 students[j] = students[j+1];
//             }
//             count--;
//             printf("Student deleted successfully!\n");
//             return;
//         }
//     }
//     printf("Student not found.\n");
// }

// int main() {
//     int choice;
//     while(1) {
//         printf("\n====== Student Management System ========\n");
//         printf("1. Add Student\n");
//         printf("2. View All Students\n");
//         printf("3. Search Student\n");
//         printf("4. Update Student\n");
//         printf("5. Delete Student\n");
//         printf("6. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         switch(choice) {
//             case 1: addStudent(); break;
//             case 2: viewStudents(); break;
//             case 3: searchStudent(); break;
//             case 4: updateStudent(); break;
//             case 5: deleteStudent(); break;
//             case 6: printf("Exiting...\n"); return 0;
//             default: printf("Invalid choice! Try again.\n");
//         }
//     }
// }

// #include <stdio.h>

// int main(){

//     char p[9];
//     printf("Enter yours :");
//     gets(p);

//     if( p == "yes" || p == 'y'){

//         printf("You enter yes");
//     }

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char p[9];
//     printf("Enter yours: ");
//     scanf("%8s", p);  // safer than gets()

//     if(strcmp(p, "yes") == 0 || strcmp(p, "y") == 0) {
//         printf("You enter yes\n");
//     }

//     return 0;
// }
/*
#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    int id;
    char name[50];
    int age;
};

struct Student students[MAX];
int count = 0;

void addStudent() {
    if(count >= MAX) {
        printf("Student list is full!\n");
        return;
    }
    struct Student s;
    printf("Enter ID: ");
    scanf("%d", &s.id);
    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);  // allows spaces
    printf("Enter Age: ");
    scanf("%d", &s.age);

    students[count] = s;
    count++;

    printf("Student added successfully!\n");
}

void viewStudents() {
    if(count == 0) {
        printf("No students available.\n");
        return;
    }
    printf("\n--- Student List ---\n");
    for(int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Age: %d\n", students[i].id, students[i].name, students[i].age);
    }
}

void searchStudent() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);
    for(int i = 0; i < count; i++) {
        if(students[i].id == id) {
            printf("Found: ID: %d | Name: %s | Age: %d\n", students[i].id, students[i].name, students[i].age);
            return;
        }
    }
    printf("Student not found.\n");
}

void updateStudent() {
    int id;
    printf("Enter ID to update: ");
    scanf("%d", &id);
    for(int i = 0; i < count; i++) {
        if(students[i].id == id) {
            printf("Enter new name: ");
            scanf(" %[^\n]", students[i].name);
            printf("Enter new age: ");
            scanf("%d", &students[i].age);
            printf("Student updated successfully!\n");
            return;
        }
    }
    printf("Student not found.\n");
}

void deleteStudent() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);
    for(int i = 0; i < count; i++) {
        if(students[i].id == id) {
            for(int j = i; j < count-1; j++) {
                students[j] = students[j+1];
            }
            count--;
            printf("Student deleted successfully!\n");
            return;
        }
    }
    printf("Student not found.\n");
}

int main() {
    int choice;
    while(1) {
        printf("\n====== Student Management System ========\n");
        printf("1. Add Student\n");
        printf("2. View All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: printf("Exiting...\n"); return 0;
            default: printf("Invalid choice! Try again.\n");
        }
    }
}*/

/*
#include <stdio.h>

int main() {
    int num, sum = 0, digit;

    printf("Enter a number (up to 5 digits): ");
    scanf("%d", &num);

    // If number is negative, make it positive
    if(num < 0) {
        num = -num;
    }

    while(num > 0) {
        digit = num % 10;   // Get last digit
        sum = sum + digit;  // Add digit to sum
        num = num / 10;     // Remove last digit
    }

    printf("Sum of digits = %d", sum);

    return 0;
}*/
/*
#include <stdio.h>

int main() {
    int m, n, p, q;
    int i, j, k;
    
    // Input dimensions of matrices
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &m, &n);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &p, &q);

    // Check if multiplication is possible
    if (n != p) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    int A[m][n], B[p][q], C[m][q];
    
    // Input first matrix
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input second matrix
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < p; i++) {
        for (j = 0; j < q; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    
    // Initialize result matrix to 0
    for (i = 0; i < m; i++) {
        for (j = 0; j < q; j++) {
            C[i][j] = 0;
        }
    }
    
    // Matrix multiplication
    for (i = 0; i < m; i++) {
        for (j = 0; j < q; j++) {
            for (k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    
    // Print result
    printf("Resultant matrix:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < q; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    */
   /*
   #include <stdio.h> 
   #include <time.h>  
   int main() { 
    time_t raw_time; 
    struct tm *current_time; 
    char buffer [50];  
    time(&raw_time); 
    current_time = localtime(&raw_time); 
    strftime(buffer, sizeof(buffer), "%I:%M:%S %p", current_time);  printf("Current Time: %s", buffer); 
    
    return 0;
   }*/
  /*
#include <stdio.h>
#include <locale.h>

int main() {
    // Set locale to support wide characters/UTF-8
    setlocale(LC_ALL, "");

    printf("The square root symbol is: \u221A\n");
    printf("\u221A 16 = 4\n");

    return 0;
}*/

#include <stdio.h>

int main(){
    int h;
    int k,sum=0;
    printf("Enter the number :");
    scanf("%d",&h);
    while(h>=0){
        k=h%10;
        sum=sum+k;
        h=h/10;
    }
    printf("Sum of your digit is %d",sum);
    return 0;
}