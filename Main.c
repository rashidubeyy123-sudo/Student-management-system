#include <stdio.h>
struct info{
    int rollno;
    char name[20];
    int marks[5];
};
void add(struct info d[100],int *ptr){
    int n=*ptr;
    if(n>=100){
        printf("record is full");
    }
    printf("Enter rollno name and marks(5 subjects) of a student you want to add\n");
    scanf("%d",&d[n].rollno);getchar();
    fgets(d[n].name,20,stdin);
    for(int i=0;i<5;i++){
        scanf("%d",&d[n].marks[i]);} 
    (*ptr)++;
    printf("Student added to record\n");
    
}
void modify(struct info d[100]){
    printf("what you want to modify?\nrollno(enter a)\nname(enter b)\nmarks(enter c)\n");
    char ch;
    scanf(" %c",&ch);
    printf("which index you want to modify--");
    int n;
    scanf("%d",&n);
    switch(ch){
        case 'a':{
            printf("enter the new rollno\n");scanf("%d",&d[n].rollno);break;}
        case 'b':{
            printf("enter the new name\n");
            scanf("%s",d[n].name);break;}
        case 'c':{
            printf("enter the new marks\n");
            for(int i=0;i<5;i++){
                scanf("%d",&d[n].marks[i]);}
            break;}
    }
    printf("modification done");
}
void display(struct info d[100],int count){
    printf("which index details you want to see");
    int n;
    scanf("%d",&n);
    if(n>=count){
        printf("no record exist on this index");}
    printf("here are the details-\n");
    printf("%d\n %s\n",d[n].rollno,d[n].name);
    for(int i=0;i<5;i++){
        printf("%d\n",d[n].marks[i]);
    }
}
void delete(struct info d[100],int *ptr){
    int n;
    printf("which index you want to delete?");
    scanf("%d",&n);
    if(n>*ptr){
        printf("invalid index");
    }
    for(int i=n;i<*ptr-1;i++){
        d[i]=d[i+1];
    }
    (*ptr)--;
    printf("deletion successful");
}
int main()
{
    struct info details[100];
    printf("\t\t\t\t*******STUDENT MANAGEMENT SYSTEM**********\n\n");
    printf("Enter details of students\n");
    scanf("%d%s",&details[0].rollno,details[0].name);
    for(int i=0;i<5;i++){
        scanf("%d",&details[0].marks[i]);}
    printf("Enter details of  another students\n");
    scanf("%d%s",&details[1].rollno,details[1].name);
    for(int i=0;i<5;i++){
        scanf("%d",&details[1].marks[i]);}
    int count=2;  //coz i have entered 2 student records
    int n;
    do{
        printf("*****Select 1 to add a student\nSelect 2 to modify a student\nSelect 3 to display a student\nSelect 4 to delete a record\nSelect 5 to exit******\n");
        printf("Enter your choice - ");
        scanf("%d",&n);
        switch(n){
            case(1):{
                add(details,&count);
                break;}
            case(2):{
                modify(details);
                break;}
            case(3):{
                display(details,count);
                break;}
            case(4):{
                delete(details,&count);break;}
            default:{
                printf("invalid choice\n");break;}
        }
    }
    while(n!=4);
    
}
