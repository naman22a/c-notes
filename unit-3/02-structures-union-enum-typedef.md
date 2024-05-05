# Structures

> Structure is a user defined data type which hold or store heterogeneous/different types data item or element in a single variable. It is a Combination of primitive and derived data type.

or

> A structure is a collection of one or more data items of different data types, grouped together under a single name. Variables inside the structure are called members of structure. struct keyword is used to define/create a structure. struct define a new data type which is a collection of different type of data

Syntax

```c
struct Person {
    char name[100];
    int age;
};

// "struct" -> struct keyword
// "Person" -> tag or structure tag
// "char name[100]; and int age;" -> members of structure

```

Declaring structure variable We can declare variable for the structure, so that we can access the member of structure easily.

There are two ways to declare structure variable:

1. By struct keyword within main() function / Declaring Structure variables separately

```c
#include <stdio.h>
#include <string.h>

struct Person
{
    char name[100];
    int age;
};

int main()
{
    struct Person me, you;

    strcpy(me.name, "Naman Arora");
    me.age = 19;

    printf("Name: %s\n", me.name);
    printf("Age: %d\n", me.age);

    return 0;
}
```

2. By declaring variable at the time of defining structure / Declaring Structure Variables with Structure definition

```c
#include <stdio.h>
#include <string.h>

struct Person
{
    char name[100];
    int age;
} me, you;

int main()
{
    strcpy(me.name, "Naman Arora");
    me.age = 19;

    printf("Name: %s\n", me.name);
    printf("Age: %d\n", me.age);

    return 0;
}
```

## Accessing Structures/ Accessing members of structure

There are two ways to access structure members:

1. By . (member or dot operator)
2. By -> (structure pointer operator)

## Nested Structure in C

The structure can be nested in the
following ways.

1.  By separate structure

```c
struct Date
{
    int dd;
    int mm;
    int yyyy;
};

struct Employee
{
    char name[100];
    int age;
    float salary;
    struct Date dob; // date of birth
    struct Date doj; // date of joining
};
```

2.  By Embedded structure

```c
struct Employee
{
    char name[100];
    int age;
    float salary;
    struct Date
    {
        int dd;
        int mm;
        int yyyy;
    } dob;
};
```

## Arrays of Structures

```c
struct Employee
{
    char name[100];
    int age;
    float salary;
};

struct Employee employees[5];
```

## Structures and Functions

A structure can be passed as a function argument just like any other variable. This raises a few practical issues. PASSING STRUCTURE TO FUNCTION IN C:

It can be done in below 3 ways.

1. Passing structure to a function by value **`(Call by value)`**
2. Passing structure to a function by address(reference) **`(Call by reference)`**
3. No need to pass a structure – Declare structure variable as global **`(Global variable)`**

## Self-referential Structures

A structure consists of at least a pointer member pointing to the same structure is known as a self-referential structure. A self referential structure is used to create data structures like linked lists, stacks, etc. A self-referential structure is one of the data structures which refer to the pointer to (points) to another structure of the same type. For example, a linked list is supposed to be a self-referential data structure. The next node of a node is being pointed, which is of the same struct type. For example,

```c
struct Node {
    int data;
    struct Node* next;
}
```

# Unions

A union is a special data type available in C that allows to store different data types in the same memory location. Unions are conceptually similar to structures. The syntax of union is also similar to that of structure. The only difference is in terms of storage. In structure each member has its own storage location, whereas all members of union use a single shared memory location which is equal to the size of its largest data member.We can access only one member of union at a time. We can’t access all member values at the same time in union. But, structure can access all member values at the same time. This is because, Union allocates one common storage space for all its members. Where as Structure allocates storage space for all its members separately.

```c
#include <stdio.h>
#include <string.h>

union Number_or_String
{
    int num;
    char name[50];
};

int main()
{
    union Number_or_String a; // allocates max of all data types, in the above case, it allocates 50 bytes of memory

    a.num = 65;

    printf("Number: %d\n", a.num);  // 65
    printf("String: %s\n", a.name); // A

    strcpy(a.name, "Naman Arora");

    // ascii value of n => 110
    printf("Number: %d\n", a.num);  // garbage value
    printf("String: %s\n", a.name); // Naman Arora

    return 0;
}

```

## Structures vs Unions

![Structures vs Unions](./assets/struct-vs-union.png)

## Typedef

Advantages of typedef:

1. Provides a meaningful way of declaring the variable.
2. Increase the readability of the program.

```c
typedef struct Employee
{
    char name[100];
    int age;
    float salary;
} EMP;

typedef int Number;

int main()
{
    EMP e1, e2;
    Number a, b;

    return 0;
}
```

## Enumerations

Enumeration (or enum) is a user defined data type in C. It is mainly used to assign names to integral constants, the names make a program easy to read and maintain.An enum is a keyword, it is an user defined data type. All properties of integer are applied on Enumeration data type so size of the enumerator data type is 2 byte. It work like the Integer.

Syntax:

```c
enum tagname {value1, value2, value3,....};
```

-   In above syntax enum is a keyword. It is a user defiend data type.
-   In above syntax tagname is our own variable. tagname is any variable name.
-   value1, value2, value3,.... are create set of enum values.

It is start with 0 (zero) by default and value is incremented by 1 for the sequential identifiers in the list. If constant one value is not initialized then by default sequence will be start from zero and next to generated value should be previous constant value one.
