// Basketball Stat Tracker, project final

#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

double fgPercent(double made, double attempt);
double effectiveFgPercent(double made, double threePoint, double attempt);
double trueShooting(double point, double attempt, double ftAttempt);

int main ()
{

string name;
    double points = 0.0;
    double fieldGoalMade = 0.0;
   double fieldGoalAttempt = 0.0;
   double threeBallMade = 0.0;
   double freeThrowAttempt = 0.0;
   double freeThrowMade = 0.0;
   const int MAX_PLAYERS = 10;
   string playerNames[MAX_PLAYERS];
   int playerCount = 0;
   double playerAttempts[MAX_PLAYERS];
   double playerMade[MAX_PLAYERS];
   double playerThrees[MAX_PLAYERS];
   double playerFtAttempts[MAX_PLAYERS];
   double playerPoints[MAX_PLAYERS];
   
   cout << "Player count?: ";
   cin >> playerCount;
   
   while (playerCount < 1 || playerCount > MAX_PLAYERS)
   {
       cout << "Player count must be between 1 and " << MAX_PLAYERS << endl;
         cout << "Player count?: ";
   cin >> playerCount;
   }
   cin.ignore(1000, '\n');
for (int i = 0; i < playerCount; i++)
{
    cout << "Enter name: ";
    getline(cin, name);

    cout << "Stats for: " << "[" << name << "]" << endl;

        cout << "How many shot attempts?: ";
    cin >> fieldGoalAttempt;
    

    while (fieldGoalAttempt < 1 )
    {
        cout << "Can't be negative or  0" << endl;
         cout << "How many attempts?: ";
        cin >> fieldGoalAttempt;
    }

    cout << "How many shots made?: ";
    cin >> fieldGoalMade;

     while (fieldGoalMade < 0 || fieldGoalMade > fieldGoalAttempt)
    {
        cout << "Must be between 0 and " << fieldGoalAttempt << endl;
        cout << "How many shots made?: ";
        cin >> fieldGoalMade;

    }
    
    cout << "Three pointers made?: ";
    cin >> threeBallMade;
    
    while (threeBallMade < 0 || threeBallMade > fieldGoalMade)
    {
        cout << "Can't be more three pointers than made shots.." << endl;
        cout << "Three pointers made?: ";
        cin >> threeBallMade;
    }
    
    
    cout << "Free throw attempts?: ";
    cin >> freeThrowAttempt;
    
    while (freeThrowAttempt < 0)
{
    cout << "Invalid." << endl;
    cout << "Free throw attempts?: ";
    cin >> freeThrowAttempt;
}
    cout << "Free throws made?: ";
    cin >> freeThrowMade;
    while (freeThrowMade < 0 || freeThrowMade > freeThrowAttempt)
    {
        cout << "Invalid, must be between 0 and " << freeThrowAttempt << endl;
        cout << "Free throws made?: ";
    cin >> freeThrowMade;
    }
    double expectedPoints = (2 * fieldGoalMade) + threeBallMade + freeThrowMade;
    cout << "Points scored: ";
    cin >> points;
    
      while (points != expectedPoints)
{
    cout << "Invalid. Must equal " << expectedPoints << " based on shots entered." << endl;
    
 cout << "Points scored: ";
    cin >> points;
}
playerNames[i] = name;
playerAttempts[i] = fieldGoalAttempt;
playerMade[i] = fieldGoalMade;
playerThrees[i] = threeBallMade;
playerFtAttempts[i] = freeThrowAttempt;
playerPoints[i] = points;

cin.ignore(1000, '\n');
}
cout << fixed << setprecision(2);
double totalFG = 0.0;

double highestFG = -1.0;
string bestShooter;
for (int i = 0; i < playerCount; i++ )
{
    cout << "         " << endl;
cout << "Stats for: " << playerNames[i] << endl;
cout << "-----" << endl;
double currentFG = fgPercent(playerMade[i], playerAttempts[i]);
totalFG += currentFG;


{
    if (currentFG > highestFG)
    {
        highestFG = currentFG;
        bestShooter = playerNames[i];
    }
}
    cout << "FG% (Field Goal Percentage): " << currentFG << "%" << endl;
    cout << "eFG% (Effective Field Goal Percentage): " << effectiveFgPercent(playerMade[i], playerThrees[i], playerAttempts[i]) << "%" << endl;
    cout << "TS% (True Shooting): " << trueShooting(playerPoints[i], playerAttempts[i], playerFtAttempts[i]) << "%" << endl;
}
double averageFG = totalFG / playerCount;
cout << "Team average FG%" << averageFG << "%" << endl;
cout << "Best shooter: " << bestShooter << endl;
cout << "Highest FG%: " << highestFG << "%" << endl;
return 0;
}
double fgPercent(double made, double attempt)
{
    return made / attempt * 100;

}
double effectiveFgPercent(double made, double threePoint, double attempt)
{
    return ((made + 0.5 * threePoint) / attempt) * 100;
}
double trueShooting(double point, double attempt, double ftAttempt)
{
    return point / (2 * (attempt + 0.44 * ftAttempt)) * 100;
}
