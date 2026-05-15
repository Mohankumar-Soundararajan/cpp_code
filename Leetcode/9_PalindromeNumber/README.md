# Palindrome_Number

## Summary
`9_PalindromeNumber.cpp` is a small sample that checks whether a 32-bit signed integer is a palindrome without converting the number to a string. The algorithm reverses half of the digits for efficiency and safety against overflow.

## Files
- `9_PalindromeNumber.cpp` — contains `isPalindrome(int)` and a `main` demonstrating three test cases.

## Examples / Expected Output
The `main` demonstrates:
- `121` → palindrome (odd digits)
- `1221` → palindrome (even digits)
- `10` → not a palindrome

Expected console output:

Is Palindrome: 1 Is Palindrome: 1 Is Palindrome: 0