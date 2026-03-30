#include <iostream>
#include <ctime>
#include <bits/stdc++.h>
#include <cctype>
// #include "../../../Library/Developer/CommandLineTools/SDKs/MacOSX15.4.sdk/usr/include/_ctype.h"

using namespace std;
int c1 = 0, c2 = 0, c3 = 0;

char getuserchoice()
{
    // You gonna see some magic out here :?

    char playerchoice;
    do
    {
        cout << "---------------------" << endl;
        cout << "ROCK PAPER SCISSORS" << endl;
        cout << "---------------------" << endl;
        cout << "choose one of the following" << endl;
        cout << "enter 'r' for rock " << endl;
        cout << "enter 'p' for paper " << endl;
        cout << "enter 's' for scissors " << endl;
        cin >> playerchoice;
        
        playerchoice = tolower(playerchoice);
    } while (playerchoice != 'r' && playerchoice != 'p' && playerchoice != 's');

    return playerchoice;
}

// Computer logic is purely random

char getcomputerchoice()
{
    char compchoice;

    int num = ((c1 / 2) + rand() % (c1 + c2 + c3));
    if (num <= c1)
    {
        compchoice = 'r';
        c1++;
    }
    else if (num <= c1 + c2)
    {
        compchoice = 's';
        c2++;
    }
    else
    {
        compchoice = 'p';
        c3++;
    }

    return compchoice;
}
void showchoice(char choice)
{
    switch (choice)
    {
    case 'r':
        cout << "Rock\n"
             << endl;
        break;
    case 'p':
        cout << "Paper\n"
             << endl;
        break;
    case 's':
        cout << "Scissors\n"
             << endl;
        break;
    }
}
void choosewinner(char player, char computer)
{
    string result[3][3] = {
        {"TIE", "YOU LOSE", "YOU WIN"},      // rock
        {"YOU WIN", "TIE", "YOU LOSE"},      // paper
        {"YOU LOSE", "YOU WIN", "TIE"}       // scissors
    };
    
    int playerIdx = string("rps").find(player); 
    int computerIdx = string("rps").find(computer); 
    
    cout << result[playerIdx][computerIdx] << endl;
}

int main()
{
    c1 = 1;
    c2 = 1;
    c3 = 1;
    char player;
    char computer;
    string again;
    srand(time(NULL));
    do
    {
        player = getuserchoice();
        cout << "YOUR CHOICE IS ";
        showchoice(player);
        computer = getcomputerchoice();
        cout << "COMP CHOOSE IS ";
        showchoice(computer);
        cout << " " << endl;
        choosewinner(player, computer);
        cout << "\nType 'yes' to play again or anything else to exit" << endl;
        cin >> again;
        cout << "\n";

        for (auto &i : again)
        {
            i = tolower(i);
        }
    } while (again == "yes");

    return 0;
}