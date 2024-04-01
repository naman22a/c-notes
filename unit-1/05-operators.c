#include <stdio.h>

int main()
{
      int a = -6, b = 4;

      printf("%d\n", a + b);
      printf("%d\n", a - b);
      printf("%d\n", a * b);
      printf("%d\n", a / b); // int/int => int
      printf("%d\n", a % b); // sign of first number is the sign of output remainder

      printf("%d\n", 2 % 100);
      printf("%d\n", 2 % 4);
      printf("%d\n", 2 % 3);

      printf("%d\n", -6 / 7);
      printf("%d\n", 6 / -7);

      int x = 2;
      printf("%d\n", ++x); // increment x and then assign it output is 3
      printf("%d\n", x++); //  assign it and then increment x output is 3
      printf("%d\n", x);   // output is 4

      int i = 1;
      printf("%d %d %d", i, ++i, i++);

      printf("\n");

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

      printf("%d\n", 1 & 6);
      // printf("%d\n", 1 & 6.9); // will throw error

      int c;
      int val = (a = 3, b = 9, c = 77, a + c);
      printf("%d\n", val); // output 80 (assigns the value of last expression or assignment)

      return 0;
}