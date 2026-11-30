# Quadratic-formula-calculator

A C program developed in Code::Blocks that reads three 'double' coefficients ('a', 'b', 'c'), prints formatted quadratic equation, and computes its real roots.

## How it works
1.**Input**: Prompts the user to enter the coefficients 'a', 'b', 'c' ('double' values via scanf("%lf",...).
2.**Equation Display**: prints the 'a' term ("%.2lfx^2") and conditionally formats 'b' ("%.2lfx") and 'c' ("%.2lf") depending on wheter they are positives or negatives. 
3.**Discriminant & Roots**: Evaluetes the discriminant expression "pow(b,2.0)-4*a*c":
  -If "<0", prints "valori non reali".
  -Otherwise, computes 'r1' and 'r2' using 'sqrt(...)' form '<math.h>' and prints 'x1' and 'x2' with '%.2lf' formatting.

## Build and Run
### Using Code::Blocks
1. Open the project in **Code::Blocks** ('main.c').
2. Click ** Build and Run** ('f9').

### Using GCC (terminal)
'''bash
gcc main.c-o quadratic_formula_calculator -lm
./quadratic_formula_calulator
