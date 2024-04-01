# Type casting

> Type conversion is used to convert variable from one data type to another data type, and after type casting complier treats the variable as of new data type.

```c
float f1 = 9 / 4;
printf("%f\n", f1); // 2.000000

float f2 = (float)9 / 4;
printf("%f\n", f2); // 2.250000
```

Type conversion in c can be classified into the following two types:

## 1. Implicit Type Conversion

> When the type conversion is performed automatically by the compiler without programmers intervention, such type of conversion is known as implicit type conversion or **type promotion**.

int -> unsigned int -> long -> unsigned long -> long long -> unsigned long long -> float -> double -> long double

```c
int x = 10; // integer x
char y = 'a'; // character c
// y implicitly converted to int. ASCII
// value of 'a' is 97
x = x + y;
// x is implicitly converted to float
float z = x + 1.0;
printf("x = %d, z = %f", x, z); // x = 107, z = 108.000000
```

## 2. Explicit Type Conversion

> The type conversion performed by the programmer by posing the data type of the expression of specific type is known as explicit type conversion. The explicit type conversion is also known as **type casting**

```c
double v = 1.2;
int sum = (int)v + 1; // Explicit conversion from double to int
printf("sum = %d", sum);
```
