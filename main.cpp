 #include <iostream>
using namespace std;
bool linearSearch(char arr[], int size, char target)
{   
for (int i = 0; i < size; i++)
  {    
    if (arr[i] == target)  
      return true; 
  }
return false;
} 
int main()
{
char team[11] = {'b','r','s','f','h','i','a','m','n','k','z'};
char target;
cin >> target;
if (linearSearch(team, 11, target)) 
  cout << "Player is in the team";
else 
  cout << "Player not found";
return 0;
}
