#include <string.h>
#include "employee.h"

static PtrToEmployee searchEmployeeTable(
    PtrToConstEmployee ptr,
    int size,
    const void *target,
    int (*compare)(const void *, PtrToConstEmployee))
{
    PtrToConstEmployee end = ptr + size;

    for (; ptr < end; ptr++)
    {
        if (compare(target, ptr) == 0)
            return (PtrToEmployee)ptr;
    }
    return NULL;
}

static int compareNumber(const void *target, PtrToConstEmployee e)
{
    return *(long *)target != e->number;
}

static int compareName(const void *target, PtrToConstEmployee e)
{
    return strcmp((char *)target, e->name);
}

PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee ptr, int size, long num)
{
    return searchEmployeeTable(ptr, size, &num, compareNumber);
}

PtrToEmployee searchEmployeeByName(PtrToConstEmployee ptr, int size, char *name)
{
    return searchEmployeeTable(ptr, size, name, compareName);
}
static int comparePhone(const void *target, PtrToConstEmployee e)
{
    return strcmp((char *)target, e->phone);
}

static int compareSalary(const void *target, PtrToConstEmployee e)
{
    return *(double *)target != e->salary;
}
PtrToEmployee searchEmployeeByPhone(PtrToConstEmployee ptr, int size, char *phone)
{
    return searchEmployeeTable(ptr, size, phone, comparePhone);
}

PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int size, double salary)
{
    return searchEmployeeTable(ptr, size, &salary, compareSalary);
}