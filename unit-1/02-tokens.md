# TOKEN

> The smallest individual units are known as tokens

Types of Tokens:

1. Identifiers
2. Keywords
3. Constants
4. Strings
5. Special Symbols
6. Operators

## Identifiers

> Identifiers refer to the names of variables, constants, functions and arrays. These are user-defined names is called Identifiers. These identifier are defined against a set of rules.

### Rules for an Identifier

1. An Identifier can only have alphanumeric characters( a-z , A-Z , 0-9 ) and
   underscore( \_ ).
2. The first character of an identifier can only contain alphabet( a-z , A-Z ) or
   underscore ( \_ ).
3. Identifiers are also case sensitive in C. For example name and Name are two
   different identifier in C.
4. Keywords are not allowed to be used as Identifiers.
5. No special characters, such as semicolon, period, whitespaces, slash or comma are
   permitted to be used in or as Identifier.
6. C‟ compiler recognizes only the first 31 characters of an identifiers

## Keywords

> A keyword is a reserved word. All keywords have fixed meaning that means we cannot change. Keywords serve as basic building blocks for program statements. All keywords must be written in lowercase.

Example auto, break, case, char, const, continue, default etc.

**`Note: Keywords we cannot use it as a variable name, constant name etc.`**

## Constants

> Constants refer to fixed values that do not change during the execution of a program.

**`Note: constants are also called literals.`**

Types of constants:

1. Integer constants
2. Real or Floating point constants
3. Character constants
4. String constants
5. Backslash character constants

### Integer constants

> An integer constant is a numeric constant (associated with number) without any fractional or exponential part.

There are three types of integer constants in C programming:
decimal constant(base 10)
octal constant(base 8)
hexadecimal constant(base 16)

For example:
Decimal constants: 0, -9, 22 etc
Octal constants: 021, 077, 033 etc
Hexadecimal constants: 0x7f, 0x2a, 0x521 et

### Floating point/Real constants:

> A floating point constant is a numeric constant that has either a fractional form or an exponent form.

For example:
-2.0
0.0000234
-0.22E-5

### Character Constant:

> Single Character Constant : A character constant is either a single alphabet, a single digit, a single special symbol enclosed within single inverted commas.

1. it is value represent in „ „ (single quote).
2. The maximam length of a character constant can be 1 character.

**`NOTE:
char c = 'nasdjsdnf'; // will throw an error (technically warning: overflow error)
printf("%c\n", c); // will print last character`**

### Escape characters or backslash characters:

1. \n newline
2. \r carriage return
3. \t tab
4. \v vertical tab
5. \b backspace
6. \f form feed (page feed)
7. \a alert (beep)
8. \‟ single quote(„)
9. \” double quote(“)
10. \? Question mark (?)
11. \\\\ backslash (\\)

## Ways to define a constant in c

1. const keyword: The const keyword is used to define constant in C programming

const int x = 2; // inside main function

2. #define preprocessor: The #define preprocessor directive is used to define constant or micro substitution. It can use any basic data type.

#define x 2 // outside main function (also above it)
