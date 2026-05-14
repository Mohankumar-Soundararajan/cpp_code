#include<iostream>
using namespace std;

bool isPalindrome(int x)
{
    if (x < 0 || (x % 10 == 0 && (x != 0)))
    {
        return false;
    }

    int reversed = 0;

    while (x > reversed)
    {
        reversed = reversed * 10 + (x % 10);
        x /= 10;
    }

    return (x == reversed || (x == (reversed / 10)));
}

int main()
{
	bool l_isPalindromeForOdd = isPalindrome(121); //  Check Odd Number of Digits
	cout << "Is Palindrome: " << l_isPalindromeForOdd << endl;

    bool l_isPalindromeForEven = isPalindrome(1221); //  Check Even Number of Digits
	cout << "Is Palindrome: " << l_isPalindromeForEven << endl;

	bool l_NotAPalindrome = isPalindrome(10); //  Not a Palindrome
    cout << "Is Palindrome: " << l_NotAPalindrome << endl;

	return 0;
}