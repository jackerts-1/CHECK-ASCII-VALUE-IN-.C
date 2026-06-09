# CHECK-ASCII-VALUE-IN-.C

Complete Program Flow Diagram
text

        START PROGRAM
              ↓
    Include stdio.h library
              ↓
    Declare variable: char ch
              ↓
    Display: "Enter the character value :"
              ↓
    Wait for user input (scanf)
              ↓
    User enters: 'a' (example)
              ↓
    Store 'a' in variable 'ch'
              ↓
    Display: "This ASCII character is a"
              ↓
    Display: "The ASCII Value is 97"
              ↓
    Check: ch >= 97 AND ch <= 122?
              ↓
    97 >= 97? = YES
    97 <= 122? = YES
    BOTH TRUE? = YES
              ↓
    Display: "This character is lowercase"
              ↓
    Return 0 (success)
              ↓
        PROGRAM ENDS


# ASCII Character Detector

A C program that detects whether a character is lowercase or uppercase using ASCII values.

## Features
- Takes a character input from user
- Displays the character and its ASCII value
- Determines if the character is lowercase or uppercase

## How It Works
1. User enters a single character
2. Program reads it using `scanf("%c", &ch)`
3. Program displays the character using `%c` format specifier
4. Program displays ASCII value using `%d` format specifier
5. Program checks if ASCII value is between 97-122 (lowercase range)
6. Program outputs the result

## ASCII Reference
- Lowercase letters: 97 ('a') to 122 ('z')
- Uppercase letters: 65 ('A') to 90 ('Z')
- Digits: 48 ('0') to 57 ('9')

## Sample Output
Enter the character value :a
This ASCII character is a
The ASCII Value Of This Character is : 97
This character is lowercase






Complete Logic Explanation of ASCII Character Detector Code
The Code
c

//https://www.ascii-code.com/  ASCII TABLE - Check here any character value
#include<stdio.h>

int main()
{   char ch;
         printf("Enter the character value :");
             scanf("%c",&ch);
                 printf("This ACII character is %c\n",ch);
                 printf("The ACII Value Of This Character is : %d\n",ch);
    // 97 , 122;
    
    if(ch>=97 && ch<=122){
        printf("This character is lowercase\n");
    }
    else{
        printf("This character is uppercase\n");
    }
    return 0;
}

Core Logic Explained
The Fundamental Concept: Characters are Numbers

Key Insight: In C, characters are stored as integers (ASCII values).
text

When you type 'a' → Computer stores 97
When you type 'Z' → Computer stores 90
When you type '5' → Computer stores 53

Logic Flow Diagram
text

                    START
                      ↓
            Declare variable 'ch'
                      ↓
         Ask user: "Enter character"
                      ↓
         Read character into 'ch'
                      ↓
    Print character (using %c) - shows 'a'
                      ↓
    Print ASCII value (using %d) - shows 97
                      ↓
         Check: ch >= 97 AND ch <= 122?
                      ↓
         ┌───────────┴───────────┐
         ↓                       ↓
       TRUE                    FALSE
         ↓                       ↓
   "lowercase"              "uppercase"
         ↓                       ↓
         └───────────┬───────────┘
                     ↓
                  Return 0
                     ↓
                    END

Detailed Logic Breakdown
Logic Part 1: Input and Output
c

char ch;                    // Step 1: Create a box to store character
printf("Enter...");         // Step 2: Ask user for input
scanf("%c", &ch);          // Step 3: Read character and store in box

What happens in memory:
text

User types: a
         ↓
'a' is converted to 97 (ASCII)
         ↓
97 is stored in variable 'ch'
         ↓
ch = 97

Logic Part 2: Displaying Character
c

printf("This ACII character is %c\n", ch);  // Shows the actual letter
printf("The ACII Value is : %d\n", ch);      // Shows the number

Why two different outputs from same variable?

    %c tells printf: "Treat this number as a character"

    %d tells printf: "Treat this number as a number"

text

ch = 97

printf("%c", ch) → displays 'a'
printf("%d", ch) → displays 97

Logic Part 3: The Condition (MOST IMPORTANT)
c

if(ch >= 97 && ch <= 122)

Breaking it down:
Part	Meaning	Example with 'a' (97)
ch >= 97	Is ch greater than or equal to 97?	97 >= 97 = TRUE
ch <= 122	Is ch less than or equal to 122?	97 <= 122 = TRUE
&&	BOTH conditions must be true	TRUE AND TRUE = TRUE

Why 97 and 122?
text

97 = 'a' (first lowercase letter)
122 = 'z' (last lowercase letter)

Any lowercase letter will have ASCII value BETWEEN 97 and 122

Visual Memory Map
text

ASCII Values on Number Line:

48-57    65-90        97-122
Digits   Uppercase    Lowercase
  ↓        ↓            ↓
 0-9      A-Z          a-z
          |            |
          |            |
    65='A'           97='a'
    66='B'           98='b'
     ...              ...
    90='Z'           122='z'
    
GAP: 91-96 are symbols ([ \ ] ^ _ `)

Step-by-Step Logic with Examples
Example 1: User enters 'a'
text

STEP 1: User types 'a'
STEP 2: scanf reads 'a'
STEP 3: 'a' converted to ASCII value 97
STEP 4: 97 stored in ch
STEP 5: printf("%c", ch) → displays 'a'
STEP 6: printf("%d", ch) → displays 97
STEP 7: Check condition: ch >= 97?
        97 >= 97 → TRUE
STEP 8: Check condition: ch <= 122?
        97 <= 122 → TRUE
STEP 9: BOTH TRUE? YES (TRUE && TRUE = TRUE)
STEP 10: Execute if block → "lowercase"

Example 2: User enters 'Z'
text

STEP 1: User types 'Z'
STEP 2: scanf reads 'Z'
STEP 3: 'Z' converted to ASCII value 90
STEP 4: 90 stored in ch
STEP 5: printf("%c", ch) → displays 'Z'
STEP 6: printf("%d", ch) → displays 90
STEP 7: Check condition: ch >= 97?
        90 >= 97 → FALSE
STEP 8: Since first part is FALSE, entire condition is FALSE
        (FALSE && anything = FALSE)
STEP 9: Execute else block → "uppercase"

Example 3: User enters '5'
text

STEP 1: User types '5'
STEP 2: scanf reads '5'
STEP 3: '5' converted to ASCII value 53
STEP 4: 53 stored in ch
STEP 5: printf("%c", ch) → displays '5'
STEP 6: printf("%d", ch) → displays 53
STEP 7: Check condition: ch >= 97?
        53 >= 97 → FALSE
STEP 8: Condition is FALSE
STEP 9: Execute else block → "uppercase" (WRONG! It's a digit)

Truth Table for Different Inputs
Input	ASCII	ch >= 97?	ch <= 122?	AND Result	Output
'a'	97	TRUE	TRUE	TRUE	lowercase ✓
'b'	98	TRUE	TRUE	TRUE	lowercase ✓
'z'	122	TRUE	TRUE	TRUE	lowercase ✓
'A'	65	FALSE	TRUE	FALSE	uppercase ✗
'Z'	90	FALSE	TRUE	FALSE	uppercase ✗
'0'	48	FALSE	TRUE	FALSE	uppercase ✗
'9'	57	FALSE	TRUE	FALSE	uppercase ✗
'$'	36	FALSE	TRUE	FALSE	uppercase ✗
The Logic in Simple English
text

IF the character's ASCII number is between 97 AND 122:
    THEN it's a lowercase letter
OTHERWISE:
    It's NOT a lowercase letter (code calls it uppercase)

Think of it as a filter:
text

All characters go through a gate:

                    ┌─────────────────┐
All characters ───→│  Is ASCII between │──→ YES → Lowercase
                    │   97 and 122?     │
                    └─────────────────┘
                              │
                              NO
                              ↓
                         "Uppercase" (actually: not lowercase)

Mathematical Logic Behind It
The Range Check Formula
c

// General formula for checking if a value is in range [min, max]
if(value >= min && value <= max) {
    // value is within range
}

// Applied to lowercase letters:
min = 97 (ASCII of 'a')
max = 122 (ASCII of 'z')
if(ch >= 97 && ch <= 122) {
    // ch is a lowercase letter
}

Why && (AND) is used
Condition	Meaning	Result
ch >= 97	Above the floor	Must be TRUE
ch <= 122	Below the ceiling	Must be TRUE
BOTH TRUE	Inside the range	Lowercase

Visual on number line:
text

ASCII:    65        90    97        122
          |---------|     |---------|
          Uppercase       Lowercase
          
Lowercase range: [97 ----------------- 122]
                    ↑                   ↑
                 must be ≥ 97      must be ≤ 122
                 
If ch = 100:  100 ≥ 97? YES
              100 ≤ 122? YES
              Both TRUE → IN RANGE ✓
              
If ch = 90:   90 ≥ 97? NO
              90 ≤ 122? YES
              One FALSE → NOT IN RANGE ✗

Common Mistakes in Logic Understanding
Mistake 1: Using OR instead of AND
c

// WRONG - This would be TRUE for ANY number!
if(ch >= 97 || ch <= 122)  // OR condition

// Example with 'A' (65):
// 65 >= 97? FALSE
// 65 <= 122? TRUE
// FALSE OR TRUE = TRUE → WRONG! 'A' is not lowercase

Mistake 2: Wrong order of comparison
c

// WRONG - This will never be true
if(ch <= 122 && ch >= 97)  // Same logic, but less readable

Mistake 3: Forgetting the equal signs
c

// WRONG - Excludes 'a' (97) and 'z' (122)
if(ch > 97 && ch < 122)  // Only works for b-y, not a or z

How to Read This Logic
Method 1: Read it as a sentence
text

If character is greater than or equal to 97 
AND character is less than or equal to 122
THEN it's lowercase

Method 2: Read it as a range
text

If character is in range [97, 122]
THEN it's lowercase

Method 3: Read it as a question
text

Is the character's ASCII value 
between 97 and 122 (inclusive)?
If YES → lowercase
If NO → not lowercase

Complete Logical Flow in Code
c

// Step 1: Get input
scanf("%c", &ch);  // ch = ASCII value of typed character

// Step 2: Decision logic
if(ch >= 97 && ch <= 122) {
    // This block runs ONLY when ch is 97,98,99,...,122
    // These numbers correspond to 'a' through 'z'
    printf("lowercase");
}
else {
    // This block runs for EVERYTHING else
    // 0-96 and 123-255
    // Including uppercase, digits, symbols
    printf("uppercase");  // Actually means "not lowercase"
}

Comparison with Other Languages
Same logic in different languages:

C:
c

if(ch >= 97 && ch <= 122)

Python:
python

if 97 <= ord(ch) <= 122:

Java:
java

if(ch >= 97 && ch <= 122)

JavaScript:
javascript

if(ch >= 97 && ch <= 122)

Real-World Analogy

Think of it like checking if a student is in Grade 1-5:
text

if(grade >= 1 && grade <= 5) {
    printf("Elementary school");
}
else {
    printf("Not elementary school");
}

Same logic! Check if value is within a specific range.
Summary of Logic
Component	Purpose	Value
ch	Variable storing character	'a' = 97
>= 97	Lower bound check	97 = 'a'
<= 122	Upper bound check	122 = 'z'
&&	Both conditions must be true	AND operator
if	Execute if condition true	Conditional branch
else	Execute if condition false	Fallback branch

Core Logic: (ch >= 97) AND (ch <= 122) = Is it a lowercase letter?
