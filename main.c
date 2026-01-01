#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ValidateUser.h"

struct passenger{
    int reg_no;
    char name[50];
    char report[5];

}passengers[100];

int PassengerCount = 0;

void addPassenger() {
    if (PassengerCount < 100) {
        passengers[PassengerCount].reg_no = PassengerCount + 1;

        printf("Enter name : ");
        scanf("%s", passengers[PassengerCount].name);

        printf("Enter Report : ");
        scanf("%s", passengers[PassengerCount].report);

        FILE *passenger;
        passenger = fopen("passengers.txt", "a");

        if (passenger == NULL) {
            printf("Error opening file for writing\n");
            return;
        }

        fprintf(passenger, "%d %s %s\n", passengers[PassengerCount].reg_no, passengers[PassengerCount].name, passengers[PassengerCount].report);

        fclose(passenger);

        PassengerCount++;
    } else {
        printf("Passenger limit reached\n");
    }
}



/*void showPassenger(){
    FILE *passenger;
    passenger = fopen("passengers.txt", "ra");


    while(fread(passengers,sizeof(passengers),1,passenger)){
          printf("%d %s %s\n",passengers.reg_no,passengers.name,passengers.report);


    }







    fclose(passenger);





}

*/
int main() {




    char username[50];
    char password[50];

    printf("Enter username: ");
    scanf("%s", username);

    printf("Enter password: ");
    scanf("%s", password);

    if (validateUser(username, password)) {


        printf("Login successful. Welcome, %s!\n", username);



    addPassenger();





















    } else {
        printf("Invalid username or password. Please try again.\n");
    }

    return 0;
}

