Project Title:Password Checker Analysis 
COURSE NAME: PROGRAMMING IN C 
TEAM MEMBERS: SWATHI G , AZIZ FATHIMA 
PRN : 25070725032, 25070725004 
FACULTY GUIDE NAME: RAKESH SALAKAPURI 
COLLEGE: SYMBIOSIS INSTITUTE OF TECHNOLOGY, HYDERABAD 
SEMESTER AND ACADEMIC YEAR:   I/I 

Abstract / Summary :
This project focuses on developing a simple yet effective password strength checker using the C 
programming language. The program evaluates whether a password meets essential security 
requirements such as minimum length, uppercase letters, lowercase letters, digits, and special 
characters. The system provides feedback for weak passwords and suggests corrections. For 
strong passwords, it allows the user to either re-enter or exit. The project demonstrates practical 
usage of string handling, loops, and conditional logic in C programming. 

Introduction: 
Password security is a crucial aspect of modern digital systems. Weak passwords lead to 
unauthorized access, data breaches, and privacy issues. This project aims to validate the strength 
of a password based on predefined criteria. The goal is to apply C programming concepts such as 
loops, conditional statements, and character-handling functions. The system highlights 
weaknesses in the entered password and encourages improvement. 

Problem Definition :
Users often create weak passwords without realizing their vulnerabilities. This project defines a 
solution that checks for: - Minimum 8 characters - At least one uppercase letter - At least one 
lowercase letter - At least one digit - At least one special character The system outputs whether the 
password is strong or weak and provides reasons for weakness. 

Methodology / System Design :
The password checker follows these steps: 1. Accept password input from the user. 2. Scan each 
character to identify uppercase, lowercase, digits, and special characters. 3. Evaluate password 
strength based on required conditions. 4. Provide detailed feedback. 5. Allow re-entry or exit if 
strong. Flowchart and pseudocode can also be included. 

Implementation Details :
Programming Language Used: C The following is the complete code implementation: 
#include <stdio.h> 
#include <string.h> 
#include <ctype.h> 
int main() {     char 
password[100]; 
int length, hasUpper, hasLower, hasDigit, hasSpecial;     
int choice; 
printf("PASSWORD REQUIREMENTS:\n");     
printf("- Minimum 8 characters\n"); 
printf("- At least one Uppercase letter (A-Z)\n");     
printf("- At least one Lowercase letter (a-z)\n");     
printf("- At least one Digit (0-9)\n");     printf("- At 
least one Special character (!@#$ etc)\n"); 
while (1) {         hasUpper = hasLower = hasDigit = 
hasSpecial = 0;         printf("\nEnter your password: 
");         scanf("%s", password);         length = 
strlen(password); 
for (int i = 0; i < length; i++) {             
if (isupper(password[i]))                 
hasUpper = 1;             else if 
(islower(password[i]))                 
hasLower = 1;             else if 
(isdigit(password[i]))                 
hasDigit = 1;             else                 
hasSpecial = 1;         } 
if (length >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {             
printf("\nStrong Password ■\n"); 
printf("\nWhat do you want to do?\n");             
printf("1. Enter password again\n");             
printf("2. Exit\n");             scanf("%d", 
&choice); 
if (choice == 2) {                 
printf("Exiting...\n");                 
break;             }         }         
else {             printf("\nWeak Password 
■\n");             
printf("Reasons:\n"); 
if (length < 8)                 printf("- Minimum length 
should be 8 characters.\n");             if (!hasUpper)                 
printf("- Add at least one Uppercase letter.\n");             if 
(!hasLower)                 
printf("- Add at least one Lowercase 
letter.\n");             if (!hasDigit)                 printf("- Add 
at least one Digit.\n");             if (!hasSpecial)                 
printf("- Add at least one Special character.\n"); 
printf("\nEnter Again.\n");         
}     } 
return 0; 
}

Conclusion : 
This project successfully demonstrates how password strength can be evaluated using C 
programming. It reinforces important concepts like loops, conditional logic, and character 
validation. The system helps users understand weaknesses in their passwords and encourages 
strong password creation. 
References - C Programming Tutorials - Online documentation for and string functions
