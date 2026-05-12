#include<stdio.h>

int main()
{
    int age, choice;

    printf("Enter Your Age\n");
    scanf("%d", &age);

    printf("Enter Your Choice\n");

    printf("1 = Candidate A\n");
    printf("2 = Candidate B\n");
    printf("3 = Candidate C\n");
    printf("4 = Exit\n");

    scanf("%d", &choice);

    switch(choice)
    {
        case 1:

            printf("You Voted For Candidate A\n");

            if(age >= 18)
            {
                printf("Allow Voting\n");

                printf("Vote Successful\n");
            }
            else
            {
                printf("Not Eligible For Vote\n");

                printf("Vote Not Successful\n");
            }

            break;

        case 2:

            printf("You Voted For Candidate B\n");

            if(age >= 18)
            {
                printf("Allow Voting\n");

                printf("Vote Successful\n");
            }
            else
            {
                printf("Not Eligible For Vote\n");

                printf("Vote Not Successful\n");
            }

            break;

        case 3:

            printf("You Voted For Candidate C\n");

            if(age >= 18)
            {
                printf("Allow Voting\n");

                printf("Vote Successful\n");
            }
            else
            {
                printf("Not Eligible For Vote\n");

                printf("Vote Not Successful\n");
            }

            break;

        case 4:

            printf("Thank You\n");

            break;

        default:

            printf("Wrong Entry\n");
    }

    return 0;
}
