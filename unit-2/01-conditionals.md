# Conditionals Statements

> Selection Statement / Conditional Statements / Decision Making Statements

## 1. If Statement

The if Statement may be implemented in different forms:

1. Simple if statement
2. If-else statement
3. Nested if-else statement
4. Else if ladder

### 1.Simple If Statement

Source Code:

```c
if(condition){
    // block of code
}
```

### 2. If Else Statement

```c
if(n % 2 == 0)
    printf("even")
else
    printf("even")
```

### 3. Nested If Else Statement

```c
// Largest of 3 numbers

if(a > b && a > c){
    printf("a");
} else {
    if(b > c && b > a){
        printf("b");
    } else {
        printf("c");
    }
}

```

### 4. Else If Ladder

```c
// Largest of 3 numbers

if(a > b && a > c){
    printf("a");
} else if (b > c && b > a){
    printf("b");
} else {
    printf("c");
}

```

### Points to Remember

1. In if statement, a single statement can be included without enclosing it into curly braces {}
2. Other than 0(zero), all other values are considered as true.
3. == must be used for comparison in the expression of if condition, if you use = the expression will always return true(not always), because it performs assignment not comparison.

```c
if(a = 7){
    printf("Hello"); // outputs Hello
}

if(a = 0){
    printf("Hello"); // no output
}
```

4. Semicolon terminates a statement

For Example:

```c
if(false); // <--- it stops here due to semicolon, below is a scoped block of code, so it is executed normally without checking the condition inside if statement
{
    printf("Hello world"); // output Hello world
}
```

## 2. Switch Statement

```c
switch(expression){
    case value_1: // equivalent to if(expression == value_1)
        // some code
        break;
    case value_2:
        // some code
        break;
    default:
        // some default code
        break;
}
```

**`NOTE: only statements can be used inside case blocks, no variables are allowed`**
**`NOTE: only char and int data type can be used for comparison`**

### Points to Remember

1. The expression in switch statement must be an integer value or a character constant.
2. No real numbers(float) are used in an expression.
3. The default is optional and can be placed anywhere, but usually placed at end.
4. The case keyword must terminate with colon ( : ).
5. No two case constants are identical. (will throw error)
6. The case labels must be constants. (will throw error)
7. It isn't necessary to use break after each block, but if you do not use it, all the consecutive block of codes will get executed after the matching block.
8. default case can be placed anywhere in the switch case. Even if we don't include the default case switch statement works.
