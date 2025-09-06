#include<stdio.h>
#include<string.h>
struct details
{
    char str[10];
    int roll;
    int marks;
};
void update_marks(struct details *x )
{
    int i;
    printf("\nEnter the new marks:");
    scanf("%d",&i);
    x->marks = i;
}
int main()
{
    struct details s1 = {"Sai", 89, 55.4};
    printf("Name: %s, Roll_no: %d, Marks: %d ",s1.str,s1.roll,s1.marks);
    update_marks(&s1);
    printf("Updated details: \nName: %s, Roll_no: %d, Marks: %d ",s1.str,s1.roll,s1.marks);
    s1.marks=200;
    printf("\nName: %s, Roll_no: %d, Marks: %d ",s1.str,s1.roll,s1.marks);
    return 0;
}