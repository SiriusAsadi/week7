#include <iostream>
#include <cmath>
#include <unistd.h>
using namespace std;


// Problem 1
            // int add(int, int);  // Declearing
            // int add(int a, int b) { // defining
            //     return a + b;
            // }
            //
            // int main() {
            //     int x, y;
            //     cout<<"Enter two numbers: "; cin>>x>>y;
            //     cout<<"Sum: "<<add(x,y)<<endl;  // calling
            //     return 0;
            // }


// Problem 2
            // int counter = 0;
            // void incremntLocal() {
            //     int local = 0;
            //     cout<<"Local variable: "<<++local<<endl;
            // }
            // void incremntGlobal() {
            //     counter++;
            // }
            //
            // int main() {
            //     incremntLocal();
            //     incremntGlobal();
            //     cout<<"Glocal: "<<counter;
            //     return 0;
            // }


// Problem 5
        // double balance = 500;
        // void deposit() {
        //     double deposit;
        //     cout<<endl<<"Enter deposit: "; cin>>deposit;
        //     balance += deposit;
        //     cout<<endl<<"Deposit added succesfully!"<<endl;
        //     cout<<"Now your balance: $"<<balance<<endl;
        //     sleep(1);
        // }
        // void withdraw() {
        //     double withdraw;
        //     cout<<endl<<"Enter withdraw: "; cin>>withdraw;
        //     if (withdraw > balance) {
        //         cout<<endl<<"You can't withdraw more than the balance."<<endl;
        //         cout<<"Your balance: $"<<balance<<endl;
        //     }else {
        //         balance -= withdraw;
        //         cout<<"Now your balance: $"<<balance<<endl;
        //     }
        //     sleep(1);
        // }
        // void seeBalance() {
        //     cout<<endl<<"Your balance: $"<<balance<<endl;
        //     sleep(1);
        // }
        //
        // int main() {
        //     int choice=0;
        //     cout<<"Initial value: $"<<balance<<endl;
        //      do{
        //          cout<<"<------Menu------>"<<endl;
        //          cout<<"1. Deposit"<<endl;
        //          cout<<"2. Withdraw"<<endl;
        //          cout<<"3. Check balance"<<endl;
        //          cout<<"4. Exit"<<endl;
        //          cout<<"Enter your choice: ";
        //          cin>>choice;
        //          switch(choice) {
        //              case 1: deposit(); break;
        //              case 2: withdraw(); break;
        //              case 3: seeBalance(); break;
        //              case 4: cout<<"Exiting..."<<endl; sleep(1); break;
        //              default:cout<<"Invalid choice"<<endl;
        //          }
        //     }while (choice!=4);
        //     cout<<"Thank you for you choice!"<<endl;
        //
        //
        //     return 0;
        //     }



// Problem 6. Movie Ticket Booking
        // double totalPrice = 0;
        // void harry() {
        //     int tic = 0;
        //     cout<<endl<<"How many tickets do you need? "; cin>>tic;
        //     if (tic<=0) {
        //         cout<<"Invalid number of tickets";
        //     }else {
        //         totalPrice += 10*tic;
        //         cout<<"Total price: $"<<totalPrice<<endl;
        //     }sleep(1);
        // }
        //
        // void john() {
        //     int tic = 0;
        //     cout<<endl<<"How many tickets do you need? "; cin>>tic;
        //     if (tic<=0) {
        //         cout<<"Invalid number of tickets";
        //     }else {
        //         totalPrice += 10*tic;
        //         cout<<"Total price: $"<<totalPrice<<endl;
        //     }sleep(1);
        // }
        //
        // void avengers() {
        //     int tic = 0;
        //     cout<<endl<<"How many tickets do you need? "; cin>>tic;
        //     if (tic<=0) {
        //         cout<<"Invalid number of tickets";
        //     }else {
        //         totalPrice += 10*tic;
        //         cout<<"Total price: $"<<totalPrice;
        //     }sleep(1);
        // }
        //
        // int main() {
        //     int choice = 0;
        //     do {
        //         cout<<"<------🎥Movie Tickets🎫------>"<<endl;
        //         cout<<"1. 🪄Harry Potter:  $10"<<endl;
        //         cout<<"2. 🔫John Wick:  $9"<<endl;
        //         cout<<"3. 💎Avengers Endgame:  $12"<<endl;
        //         cout<<"4. 🙅‍Stop booking"<<endl;
        //         cout<<endl<<"Which one do you want to see?"<<endl;
        //         cout<<"Enter your choice: ";
        //         cin>>choice;
        //         switch(choice) {
        //             case 1: harry(); break;
        //             case 2: john(); break;
        //             case 3: avengers(); break;
        //             case 4: cout<<"Exiting..."<<endl; sleep(1); break;
        //             default: cout<<"Wrong choice. Try one more time!"<<endl;
        //         }
        //     }while (choice != 4);
        //     cout<<endl<<"🤝Thank you for using our booking!"<<endl;
        //     return 0;
        // }




// <-----------------Problem 9. Password Strength Checker------------------->
        // string password;
        // bool lenCheck(string a) {
        //     if (a.length()<8) return false;
        //     else return true;
        // }
        //
        // bool uppCheck(string a) {
        //     for (int i = 0; i < a.length(); i++) {
        //         if (a[i]>=65 && a[i]<=90) return true;
        //         if (i==a.length()-1) return false;
        //     }
        // }
        //
        // bool lowCheck(string a) {
        //     for (int i = 0; i < a.length(); i++) {
        //         if (a[i]>=97 && a[i]<=122) return true;
        //         if (i==a.length()-1) return false;
        //     }
        // }
        //
        // bool digCheck(string a) {
        //     for (int i = 0; i < a.length(); i++) {
        //         if (a[i]>=48 && a[i]<=57) return true;
        //         if (i==a.length()-1) return false;
        //     }
        // }
        //
        // bool symCheck(string a) {
        //     for (int i = 0; i < a.length(); i++) {
        //         if (a[i] == 33 or (a[i] >= 35 and a[i]<=38) or a[i]==63 or a[i]==64) return true;
        //         if (i==a.length()-1) return false;
        //     }
        // }
        //
        //
        // int main() {
        //     cout<<"Enter password: ";cin>>password;
        //     if (lenCheck(password) and uppCheck(password) and lowCheck(password) and digCheck(password) and symCheck(password)) cout<<"Strong password";
        //     else cout<<"Weak password";
        //
        //     return 0;
        // }


// <--------------Problem 7 Car Parking --------------->
        // int main() {
        //     int fee, hour;
        //     cout<<"Enter the number of hours: "; cin>>hour;
        //     if (hour<=2) fee=fee;
        //     else if (hour>2 and hour<=5) fee = 2*(hour-2);
        //     else if (hour>5) fee = 6+(hour-5)*5;
        //     cout<<"Fee: $"<<fee<<endl;
        //     return 0;
        // }


// <--------------Problem 8 Restaurant------------------>
        // double totalPrice = 0;
        // void pizza();
        // void burger();
        // void salad();
        //
        // int main() {
        //     int choice = 0;
        //     do {
        //         if (choice==0) {
        //             cout<<"<------Menu🥘------>"<<endl;
        //             cout<<"1. 🍕Pizza:  $10"<<endl;
        //             cout<<"2. 🍔Burger:  $8"<<endl;
        //             cout<<"3. 🥗Salad:  $5"<<endl;
        //             cout<<"4. 🙅‍Stop booking"<<endl;
        //         }
        //         if (choice==0) cout<<endl<<"Which one do you want to eat?"<<endl;
        //         else cout<<"What else do you want to order?"<<endl;
        //         cout<<"Enter your choice: ";
        //         cin>>choice;
        //         switch(choice) {
        //             case 1: pizza(); break;
        //             case 2: burger(); break;
        //             case 3: salad(); break;
        //             case 4: cout<<"Exiting..."<<endl; sleep(1); break;
        //             default: cout<<"Wrong choice. Try one more time!"<<endl;
        //         }
        //     }while (choice != 4);
        //     cout<<endl<<"🤝Thank you for booking!"<<endl;
        //     return 0;
        // }
        //
        //
        // void pizza() {
        //         int tic = 0;
        //         cout<<endl<<"How many pizzas🍕do you need? "; cin>>tic;
        //         if (tic<=0) {
        //             cout<<"Invalid number of pizzas";
        //         }else {
        //             totalPrice += 10*tic;
        //             cout<<"Total price: $"<<totalPrice<<endl;
        //         }sleep(1);
        // }
        //
        // void burger() {
        //         int tic = 0;
        //         cout<<endl<<"How many burgers🍔do you need? "; cin>>tic;
        //         if (tic<=0) {
        //             cout<<"Invalid number of burgers";
        //         }else {
        //             totalPrice += 10*tic;
        //             cout<<"Total price: $"<<totalPrice<<endl;
        //         }sleep(1);
        // }
        //
        // void salad() {
        //         int tic = 0;
        //         cout<<endl<<"How many salads🥗do you need? "; cin>>tic;
        //         if (tic<=0) {
        //             cout<<"Invalid number of salads";
        //         }else {
        //             totalPrice += 10*tic;
        //             cout<<"Total price: $"<<totalPrice<<endl;
        //         }sleep(1);
        // }

