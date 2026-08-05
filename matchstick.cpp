#include <iostream>
using namespace std;
int main()
{
    int matchsticks = 21;
    int user_pick, comp_pick;
    while (matchsticks > 1)
    {
        cout << "There are " << matchsticks << " matchsticks left.\n";
        cout << "Your turn. Pick 1, 2, 3, or 4 matchsticks: ";
        cin >> user_pick;

        while (user_pick < 1 || user_pick > 4 || user_pick > matchsticks)
        {
            cout << "Invalid input. Pick 1, 2, 3, or 4 matchsticks (no more than remaining): ";
            cin >> user_pick;
        }
        matchsticks -= user_pick;

        comp_pick = 5 - user_pick;

        if (comp_pick > matchsticks - 1)
            comp_pick = 1;

        cout << "Computer picks " << comp_pick << " matchstick(s).\n";
        matchsticks -= comp_pick;
    }
    if (matchsticks == 1)
        {
            cout << "Only 1 matchstick left.\n";
            cout << "You lose!\n";
        }
    cout << "Game over.\n";
    return 0;
}