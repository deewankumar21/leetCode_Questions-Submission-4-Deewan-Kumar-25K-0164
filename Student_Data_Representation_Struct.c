#include <stdio.h>

struct Student
{
    int age;
    char first_name[51];
    char last_name[51];
    int standard;
};

int main()
{
    struct Student st;

    printf("Please enter student information:\n");
    printf("Age: ");
    scanf("%d", &st.age);

    printf("First Name: ");
    scanf("%50s", st.first_name);

    printf("Last Name: ");
    scanf("%50s", st.last_name);

    printf("Standard: ");
    scanf("%d", &st.standard);

    printf("\nStudent Details: ");
    printf("%d %s %s %d\n", st.age, st.first_name, st.last_name, st.standard);

    return 0;
}