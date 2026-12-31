# Simple Calculator

Interactive C calculator supporting addition, subtraction, multiplication, and safe division.

## Numeric Type Decision
The calculator uses `double` for all operands (`A`, `B`) and results, formatted with `%g`, so division produces exact decimal values such as `2.5` for `10 / 4` and rejects `B == 0` with `Error: division by zero`.
