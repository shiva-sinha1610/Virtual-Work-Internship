#include <iostream>
#include <cstdlib>
#include <ctime> 
#include <limits>
using namespace std;
int main() 
{
   
    srand(time(0)); 
    char playAgain = 'y';
    while (playAgain == 'y' || playAgain == 'Y') {
         int guess=0;
         int attempts = 0;
    int number = rand() % 100 + 1; 

    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "I have selected a number between 1 and 100. Can you guess it?" << endl;

    do
    {
        cout << "Enter your guess: ";
        if(!(cin>>guess)) {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            continue; 
        }
        if (guess < 1 || guess > 100) {
            cout << "Please enter a number between 1 and 100." << endl;
            continue; 
        }
        attempts++;

        if (guess < number)
            cout << "Too low! Try again." << endl;
        else if (guess > number)
            cout << "Too high! Try again." << endl;
        else
            cout << "Congratulations! You guessed the number in " << attempts << " attempts." << endl;

    } while (guess != number);
cout<<"total attempts are "<<attempts<<endl;
cout<<"Do you want to play again? (y/n): ";
cin >> playAgain;
while(playAgain != 'y' && playAgain != 'Y' && playAgain != 'n' && playAgain != 'N') {
    cout << "Invalid input! Please enter 'y' to play again or 'n' to exit: ";
    cin >> playAgain;
}

}
cout << "Thank you for playing the Number Guessing Game!" << endl;
   return 0;
}
