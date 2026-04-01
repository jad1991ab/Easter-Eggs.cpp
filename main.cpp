#include <iostream>
using namespace std;

int main() {

/*"""Task: 
If you know the total number of eggs that were hidden and the amount in both of your baskets. Evaluate whether it is time to eat candy or keep hunting for more eggs."""


"""Input Format: 
Three integer values. The first represents the total number of eggs, the second, the amount in your basket, and lastly the amount that your friend has found."""*/

int total_eggs;
cin >> total_eggs;

int my_eggs;
cin >> my_eggs;

int friead_eggs;
cin >> friead_eggs;

int collected_eggs;
collected_eggs = my_eggs+friead_eggs;

/*"""Output Format: 
A string that says 'Keep Hunting' if there are still eggs out there or 'Candy Time' if you found all the eggs."""*/

if (total_eggs == collected_eggs)
{
    cout << "Candy Time" << endl;
}
    
else
{
    cout << "Keep Hunting" << endl;
}
    
    return 0;
}