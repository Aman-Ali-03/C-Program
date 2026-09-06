#include <stdio.h>

#define b 100

struct data
{

    int id;
    int class;
    char name[20];
    int num;
    
};

struct mar{
    
    int phy;
    int math;
    int evs;
    int pps;
    int ele;

};

struct data student[b];

struct mar marks[b];

int add_student(int);

int view_student(int);

int search_student(int);

int update_student(int);

int delete_student(int);

int data_exam(int);

int seen_exam(int);

int count = 0;

int h=0;


int main()
{
    int opt;
    while (1)
    {
        for (int i = 0; i < 40; i++)
        {
            printf("=");
        }
        printf("\n\tStudent Mangement Team\n");

        for (int i = 0; i < 40; i++)
        {

            printf("=");
        }
        printf("\n1. Add student\n");
        printf("2. View student\n");
        printf("3. Search student\n");
        printf("4. Update the student\n");
        printf("5. Delete student \n");
        printf("6. Enter the exam numbers\n");
        printf("7. See the exam number\n");
        printf("8. Check the student is pass or fail\n");
        printf("9. Exit \n");


        for (int i = 0; i < 40; i++)
        {
            printf("=");
        }
        printf("\nenter your choice :");
        scanf("%d", &opt);
        getchar();

        if (opt == 1)
        {

            add_student(count);
            count++;
        }
        else if (opt == 2)
        {

            view_student(count);
        }
        else if (opt == 3)
        {

            search_student(count);
        }
        else if (opt == 4)
        {

            update_student(count);
        }
        else if (opt == 5)
        {


            delete_student(count);

            // count=delete_student(count);


            // printf("the value of %d", count);

            
        }
        else if(opt == 6)
        {

            data_exam(count);



            

        }
        else if(opt == 7)
        {

            seen_exam(count);

        }
        else if(opt == 8){

            printf("Exiting .......");
    
            return 0;
        }
    }
    
    return 0;
}
int add_student(int c)
{

    struct data d;

    printf("Enter name :");
    gets(d.name);

    printf("Enter the roll number :");
    scanf("%d", &d.id);

    printf("Enter the semester :");
    scanf("%d", &d.class);

    student[c] = d;
}

int view_student(int c)
{
    printf("<------------------Student list------------------>\n");
    for (int i = 0; i < c; i++)
    {

        printf("Name:\"%s\"\tSemester\"%d\"\tRoll no:\"%d\"\n", student[i].name, student[i].class, student[i].id);
    }
}

int search_student(int g)
{

    int u;

    printf("Enter the Roll number :");
    scanf("%d", &u);

    for (int i = 0; i < g; i++)
    {

        if (student[i].id == u)
        {
            printf("There is your data \n");
            printf("Name:\"%s\"\tSemester\"%d\"\tRoll no:\"%d\"\n", student[i].name, student[i].class, student[i].id);
        }
    }
}

int update_student(int j)
{

    int l;
    printf("Enter the roll number :");
    scanf("%d", &l);
    getchar();

    for (int i = 0; i < j; i++)
    {

        if (student[i].id == l)
        {

            printf("Enter the new name :");
            gets(student[i].name);

            printf("Enter the new semester :");
            scanf("%d", &student[i].class);
        }
        else
        {

            printf("Invalid roll number \n");
        }
    }
}

int delete_student(int c){

    int d;

    printf("Enter the roll number of the student ");
    scanf("%d",&d);

    for(int i=0; i<c ; i++){

        if(student[i].id == d){

            student[i].id = 0;

            student[i].class = 0;

            student[i].name[0]='\0';


            printf("Student delete sussesfully \n");

            count--;

            return 0;
            
        }
        



    }
    
    printf("You enter invlide roll number ");

}

// int delete_Student(int c) {
//     int id;
//     printf("Enter ID to delete: ");
//     scanf("%d", &id);
//     for(int i = 0; i < c; i++) {
//         if(student[i].id == id) {
//             for(int j = i; j < c-1; j++) {
//                 student[j] = student[j+1];
//             }
//             c--;
//             printf("Student deleted successfully!\n");
//             return c;
//         }
//     }
//     printf("Student not found.\n");
// }

int data_exam(int c){
    int j;
    int found = 0;   // flag to check if student exists
    struct mar p[count];

    printf("Enter the roll number :");
    scanf("%d", &j);

    for(int i=0; i<count ; i++){
        if(student[i].id == j){
            found = 1;  // student found

            printf("Enter the number in Physics :");
            scanf("%d",&p[i].phy);

            printf("Enter the number of Electrical :");
            scanf("%d",&p[i].ele);

            printf("Enter the number of Eng math-II :");
            scanf("%d",&p[i].math);

            printf("Enter the number of EVS :");
            scanf("%d",&p[i].evs);

            printf("Enter the number of PPs :");
            scanf("%d",&p[i].pps);


        
            break; // stop loop once student is found
        }
    }

    if(!found){
        printf("Student not found\n");
    }

    // marks[c] = p;
}

int seen_exam(int l){

    int k;
    printf("Enter the roll number :");
    scanf("%d", &k);

    for(int i=0; i<count ; i++){
        if(student[i].id == k){

            for(int i=0; i<1; i++){

            printf("Answer in physics :%d \n", marks[i].phy);

            printf("Answer is math :%d \n", marks[i].math);

            printf("Marks in electrical :%d \n", marks[i].ele);

            printf("Marks in pps :%d \n", marks[i].pps);

            printf("marks in evs :%d \n", marks[i].evs);


                
            }
        }
    }


