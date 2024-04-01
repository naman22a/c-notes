# Loops

**`NOTE: the no curly brackets rule for one line code block also applies to loops`**

## Simple Loops

> C language provides three iterative/repetitive (aka simple or normal) loops:

1. While loop
2. Do While loop
3. For loop

**`NOTE: in entry control loops`**

```
initialization -> condition -> statements -> updation -> back to condition
```

**`NOTE: in exit control loops`**

```
initialization -> statements -> updation -> condition -> back to statements
```

### 1. While Loops

> The while loop is an entry **controlled loop statement**, i.e means the condition is evaluated first and it is true, then the body of the loop is executed.

```c
initialization;
while(condition){
    statements;
    updation;
}

// For example
// print from 1 to 10
int i = 1;
while(i <= 10){
    printf("%d ", i);
    i++;
}
```

### 2. For Loops

-   This is an entry **controlled looping** statement.
-   In this loop structure, more than one variable can be initialized.
-   One of the most important features of this loop is that the three actions can be taken at a time like variable initialization, condition checking and increment/decrement.
-   The for loop can be more concise and flexible than that of while and do-while loops.

```c
for(initialization ; condition ; updation){
    statements;
}
```

**`NOTE: both while and for loops can be used to perform the same task`**

### 3. Do While

> The do-while loop is an **exit controlled loop** statement The body of the loop are executed first and then the condition is evaluated. If it is true, then the body of the loop is executed once again.

```c
intialization;
do {
    statements;
    updation;
}while(condition);
```

**`NOTE: exit control loop runs atleast one time`**

## Nested Loops

```
WAP to print
1
2 1
3 2 1
4 3 2 1
5 4 3 2 1
```

```c
int n = 5;
for (int i = 1; i <= n; i++)
{
    int count = i;
    for (int j = 1; j <= i; j++)
    {
        printf("%d ", count);
        count--;
    }
    printf("\n");
}

```

```
WAP to print
5 4 3 2 1
4 3 2 1
3 2 1
2 1
1
```

```c
int n = 5;
for (int i = 1; i <= n; i++)
{
    int count = n - i + 1;
    for (int j = 1; j <= n - i + 1; j++)
    {
        printf("%d ", count);
        count--;
    }
    printf("\n");
}
```

## Jump Statments

> Jumping statements are used to transfer the program's control from one location to another, these are set of keywords which are responsible to transfer program's control within the same block or from one function to another.

There are four jumping statements in C language:

-   goto statement
-   return statement
-   break statement
-   continue statement

### 1. Break Statement

> It breaks out of the loop body, it can use used on for, while, do while loops and switch case

```c
for(int i = 1; i <= 10; i++){
    printf("%d ", i);
    if(i == 5){
        break;
    }
}
```

```
OUTPUT: 1 2 3 4 5
```

### 2. Continue Statement

> it jumps to the next iteration of the loop (updation wala step)

```c
for(int i = 1; i <= 10; i++){
    printf("%d ", i);
    if(i == 5){
        continue;
        // as printing is performed before the continue statement the "5" is not skipped
    }
}
```

```
OUTPUT: 1 2 3 4 5 6 7 8 9 10
```

### 3. Goto Statement

> goto statement doesnot require any condition. This statement passes control anywhere in the program i.e, control is transferred to another part of the program without testing any condition.

```c
goto label;
label:
    statements;

// alternatively
label:
    statements;
    goto label;
```

**`NOTE: goto statements can be used to make loops`**

```c
i = 1;
label:
    if (i <= 5)
    {
        printf("%d ", i);
        i += 1;
        goto label;
    }
```
