#include <stdio.h> 
int main() { 
FILE *fp; 
int rollNo; 
char name[50]; 
float marks; 
// Writing to the file 
fp = fopen("student.txt", "w"); 
if (fp == NULL) { 
printf("Error opening file for writing!\n"); 
return 1; 
}
