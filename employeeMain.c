#include <stdio.h>
#include <stdlib.h>
#include "employee.h"

PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee, int, long);
PtrToEmployee searchEmployeeByName(PtrToConstEmployee, int, char *);
PtrToEmployee searchEmployeeByPhone(PtrToConstEmployee, int, char *);
PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee, int, double);

extern Employee EmployeeTable[];
extern const int EmployeeTableEntries;

int main()
{
    PtrToEmployee match;

    match = searchEmployeeByNumber(EmployeeTable, EmployeeTableEntries, 9999);
    printf(match ? "Found number\n" : "Number NOT found\n");

    match = searchEmployeeByName(EmployeeTable, EmployeeTableEntries, "Tony Bobcat");
    printf(match ? "Found name\n" : "Name NOT found\n");

    match = searchEmployeeByPhone(EmployeeTable, EmployeeTableEntries, "909-555-2134");
    printf(match ? "Found phone\n" : "Phone NOT found\n");

    match = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, 100.0);
    printf(match ? "Found salary\n" : "Salary NOT found\n");

    return 0;
}