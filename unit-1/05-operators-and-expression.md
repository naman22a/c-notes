# Operators

> An operator is a Symbol that performs an operation. An operators acts some variables are called operands to get the desired result.Ex : a+b; Where a,b are operands and + is the operator.

Types of Operators:

1. Arithmetic Operators (+, -, \*, /, %)
2. Relational Operators
3. Logical Operators (!, &&, ||)
4. Assignment Operators
5. Increment and Decrement Operators / Unary Operators
6. Conditional Operators
7. Special Operators
8. Bitwise Operators
9. Shift Operators

## 1. Arithmetic Operators

> An arithmetic operator performs mathematical operations such as addition, subtraction and multiplication on numerical values (constants and variables).

```c
int a = -6, b = 4;

printf("%d\n", a + b);
printf("%d\n", a - b);
printf("%d\n", a * b);
printf("%d\n", a / b); // int / int => int
printf("%d\n", a % b); // sign of first number is the sign of output remainder

```

### 1. Divide (/)

> decimal part is truncated

**`NOTE: integer divided by integer is always an integer, it returns the integer part, it is not the same as gif fucntion as -12.2 / 1 => 12(compiler dependent), while [-12.2] => -13`**

**`NOTE: During integer division, if both the operands are of the same sign, the result is truncated towards zero. If one of them is -ve, the direction of truncation is implementation(compiler) dependent. That is`**

```
6 / 7 = 0
-6 / -7 = 0

-6 / 7 => 0 or 1 (compiler dependent)
(but in online compiler and my machine it is always zero for some reason)
```

### 2. Modulo Operator

> remainder of division

**`NOTE: sign of first number is the sign of output remainder.`**

**`NOTE: 2 % 3 will give 2 as, we cannot calculate remainder as 2 is smaller than 3. Similarly  2 % 100 => 2 and 2 % 101 => 2`**

**`DO NOT USE THIS: use a = b * q + r to calculate the remainder, choose the number q such that it is closest to a and smaller than it.`**

## 2. Relational Operators

> <, >, >=, <=, ==, !=

## 3. Logical Operators

> !, &&, ||

**`NOTE: PRECEDENCE = NOT > AND > OR`**

## 4. Assignment Operators

> = and
> Augmented Assignment operators: +=, -=, \*=, /=, %=

```c
x += 2;
// is equivalent to
x = x + 2;
```

## 5. Increment and Decrement Operators /Unary Operators:

> x++, ++x, x--, --x

**`NOTE: Unary operators are having higher priority than the other operators. Unary operators, meaning they only operate on a single operand.`**

```c
int x = 2;
printf("%d\n", ++x); // increment x and then assign it output is 3
printf("%d\n", x++); //  assign it and then increment x output is 3
printf("%d\n", x); // output is 4
```

**`NOTE: The evaluation of printf statement from right to left is compiler dependent so it can also be from left to right sometimes, but on my machine and online compiler it is always from right to left`**

```c
int i = 1;
printf("%d %d %d", i, ++i, i++); // output is 3 3 1
```

**`NOTE: SPECIAL TYPE OF PROBLEM`**

```c
int a, b;
int n, ans;

n = 1;
ans = n++ + ++n; // 1 +  3 = 4
printf("%d\n", ans);

n = 1;
ans = ++n + ++n; // 3 + 3 = 6
printf("%d\n", ans);

n = 1;
ans = ++n + n++; // 3 + 2 = 5
printf("%d\n", ans);

a = 5, b = 7;
b += ++a + --a + ++a - a--;
/*
=> (++a + --a) + (++a - a--)
        6     5       6   5
=> (++a + --a) + (++a - a--)
        5     5       5   6
=> (5 + 5) + (5 - 6)
=> 10 - 1
=> 9

b += 9
=> b = 11+7 => 18
output: 18
But it is 17 i don't why
*/
printf("%d\n", b);

```

## 6. Conditional Operator/ Ternary operator

> condition ? true wala code : false wala code

**`NOTE: condition for leap year ( (year % 4 == 0) && ( year % 100 != 0 ) || ( year % 400 == 0 ) )`**

-   odd even condition: n % 2 == 0

## 7. Bitwise Operators

> &, |, ~, ^, <<, >>

> Bitwise operators are used to manipulate the data at bit level.

**`NOTE: It operates on integers only. It may not be applied to float(will throw an error).`**

**`NOTE: left shift => doubles`** > **`NOTE: right shift => halves`**

**`NOTE: in XOR operator same operand => 0`**

|  a  |  b  | z = a^b |
| :-: | :-: | :-----: |
|  0  |  0  |    0    |
|  0  |  1  |    1    |
|  1  |  0  |    1    |
|  1  |  1  |    0    |

## 8. Special Operators

### 1. Comma Operators

> The comma operator is used to separate the statement elements such as variables, constants or expressions, and this operator is used to link the related expressions together, such expressions can be evaluated from left to right and the value of right most expressions is the value of combined expressions

```c
int val = (a = 3, b = 9, c = 77, a+c);
printf("%d\n", val); // output 80 (assigns the value of last expression or assignment)
```

### 2. Size of Operator

> The sizeof(variable_name or data_type) is a unary operator, that returns the length in bytes of the specified variable, and it is very useful to find the bytes occupied by the specified variable in the memory.

# Expression

> An expression is a combination of operators and operands which reduces to a single value. An operator indicats an operation to be performed on data that yields a value. An operand is a data item on which an operation is performed.

![Operator Precedence](./assets/operator_precendence.png)
