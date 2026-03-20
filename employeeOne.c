#include <string.h>
#include "employee.h"

PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee ptr, int size, long target)
{
    const PtrToConstEmployee end = ptr + size;

    for (; ptr < end; ptr++)
    {
        if (ptr->number == target)
            return (PtrToEmployee)ptr;
    }
    return NULL;
}
PtrToEmployee searchEmployeeByName(PtrToConstEmployee ptr, int size, char *target)
{
    const PtrToConstEmployee end = ptr + size;

    for (; ptr < end; ptr++)
    {
        if (strcmp(ptr->name, target) == 0)
            return (PtrToEmployee)ptr;
    }
    return NULL;
}
PtrToEmployee searchEmployeeByPhone(PtrToConstEmployee ptr, int size, char *target)
{
    const PtrToConstEmployee end = ptr + size;

    for (; ptr < end; ptr++)
    {
        if (strcmp(ptr->phone, target) == 0)
            return (PtrToEmployee)ptr;
    }
    return NULL;
}
PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int size, double target)
{
    const PtrToConstEmployee end = ptr + size;

    for (; ptr < end; ptr++)
    {
        if (ptr->salary == target)
            return (PtrToEmployee)ptr;
    }
    return NULL;
}