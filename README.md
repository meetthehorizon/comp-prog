# Introduction

Hello There!! I am
- Candidate Master as [conart](https://codeforces.com/profile/conart) @[Codeforces](https://codeforces.com/)
- 5 Star as [conart](https://www.codechef.com/users/conart) @[Codechef](https://www.codechef.com/dashboard)
- 6 Kyu as [conart](https://atcoder.jp/users/conart) @[AtCoder](https://atcoder.jp)

# Operator Precedence

| Precedence | Operator | Description | Associativity |
| :---: | :--- | :--- | :--- |
| **1** | `::` | Scope resolution | Left-to-right |
| **2** | `++` `--`<br>`()`<br>`[]`<br>`.`<br>`->` | Suffix/postfix increment and decrement<br>Function call<br>Array subscripting<br>Element selection by reference<br>Element selection through pointer | Left-to-right |
| **3** | `++` `--`<br>`+` `-`<br>`!` `~`<br>`(type)`<br>`*`<br>`&`<br>`sizeof`<br>`new`, `new[]`<br>`delete`, `delete[]` | Prefix increment and decrement<br>Unary plus and minus<br>Logical NOT and bitwise NOT<br>Type cast<br>Indirection (dereference)<br>Address-of<br>Size-of<br>Dynamic memory allocation<br>Dynamic memory deallocation | Right-to-left |
| **4** | `.*` `->*` | Pointer to member | Left-to-right |
| **5** | `*` `/` `%` | Multiplication, division, and remainder | Left-to-right |
| **6** | `+` `-` | Addition and subtraction | Left-to-right |
| **7** | `<<` `>>` | Bitwise left shift and right shift | Left-to-right |
| **8** | `<` `<=`<br>`>` `>=` | For relational operators $<$ and $\le$ respectively<br>For relational operators $>$ and $\ge$ respectively | Left-to-right |
| **9** | `==` `!=` | For relational $=$ and $\ne$ respectively | Left-to-right |
| **10** | `&` | Bitwise AND | Left-to-right |
| **11** | `^` | Bitwise XOR (exclusive or) | Left-to-right |
| **12** | `\|` | Bitwise OR (inclusive or) | Left-to-right |
| **13** | `&&` | Logical AND | Left-to-right |
| **14** | `\|\|` | Logical OR | Left-to-right |
| **15** | `?:`<br>`=`<br>`+=` `-=`<br>`*=` `/=` `%=`<br>`<<=` `>>=`<br>`&=` `^=` `\|=` | Ternary conditional<br>Direct assignment (provided by default for C++ classes)<br>Assignment by sum and difference<br>Assignment by product, quotient, and remainder<br>Assignment by bitwise left shift and right shift<br>Assignment by bitwise AND, XOR, and OR | Right-to-left |
| **16** | `throw` | Throw operator (for exceptions) | Right-to-left |
| **17** | `,` | Comma | Left-to-right |
