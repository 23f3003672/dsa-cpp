# Notes

## [4A Watermelon](./01-basics/4A_watermelon_codeforces)

- A split into two positive even parts is possible only when `w` is even and greater than `2`.
- Test small values such as `2` and `4`; `2` cannot be split into two positive even parts.
- Codeforces requires exact output `YES` or `NO` in uppercase. The current solution prints `Yes`/`No`.

## [71A Way Too Long Words](./01-basics/way_too_long_words_codeforces.cpp)

- Abbreviate only when the word length is greater than `10`.
- Keep the first and last characters; the number between them is `length - 2`.
- Use `s[0]` and `s[s.length() - 1]` for the first and last characters.

## [231A Team](./01-basics/team_codeforces.cpp)

- A problem is implemented when at least two of the three friends are sure: `p + v + t >= 2`.
- Add `1` for each implemented problem; summing the boolean condition is another option.

## [282A Bit++](./01-basics/bit++_codeforces.cpp)

- `++X` and `X++` increment; the other valid operations decrement.
- Read each operation as a string and compare it with the two increment forms.
- Start the variable at `0` and update it once per operation.

## [Domino Piling](./01-basics/domino_piling_codeforces.cpp)

- Each domino covers `2` squares, so the maximum count is `(M * N) / 2`.
- Integer division gives the floor for these positive dimensions; `floor()` is unnecessary.

## [PracticeA - Welcome to AtCoder](./01-basics/practiceA_welcometoAtCoder_AtCoder.cpp)

- Read the three integers and string in the order given: `a`, then `b c`, then `s`.
- Print `a + b + c`, a space, and the string.

## [ABC086A - Product](./01-basics/ABC086A-product_AtCoder.cpp)

- A product is odd only when both factors are odd; otherwise it is even.
- Use the exact output strings `Odd` and `Even`.

## [ABC081A - Placing Marbles](./01-basics/ABC081A_PlacingMarbles_AtCoder.cpp)

- The answer is the number of `'1'` characters in the three-character input.
- Compare characters with `'1'`, not the integer `1`.

## [ABC081B - Shift Only](./02-arrays/ABC081B_ShiftOnly_AtCoder.cpp)

- The number of valid rounds is the smallest count of factors of `2` among all values.
- For each value, divide by `2` until it becomes odd; the minimum count is the answer.
- The problem guarantees positive values, so repeated division will terminate.

## [158A Next Round](./02-arrays/NextRound_codeforces.cpp)

- The cutoff is the score of the `k`-th contestant.
- Count scores that are positive and at least the cutoff; zero scores never qualify.
- When the cutoff is `0`, count only the positive scores.

## [Petya and Strings](./01-basics/Petya_and_strings_codeforces.c++)

- Just like digits, comparison can be made among strings using <,>,= operators. In this question, convert the strings to either lowercase or uppercase.

**Why normalize case first?** In ASCII, uppercase letters (65 to 90) come before lowercase (97 to 122). So comparing `"Z"` with `"a"` directly says `"Z" < "a"`, which is wrong for this problem.

No need for an alphabet array or nested loops. Characters already have numeric values (ASCII), so the mapping is built in.

#### `transform` in Detail

```cpp
transform(start, end, where_to_write, function);
```

Meaning: "take every element in `[start, end)`, apply `function`, store the result starting at `where_to_write`."

For `transform(a.begin(), a.end(), a.begin(), ::tolower);`:

| Argument | Meaning |
|---|---|
| `a.begin()` | Iterator to the first character |
| `a.end()` | Iterator **one past** the last character (a "done" marker, not a real character) |
| `a.begin()` (3rd) | Output starts at the beginning of `a`, so it overwrites in place |
| `::tolower` | The function applied to each character (passed without `()`) |

Trace for `a = "AbS"`: `'A'` becomes `'a'`, `'b'` stays `'b'`, `'S'` becomes `'s'`, giving `"abs"`.

**Iterators** are like pointers to positions in a container. `begin()` and `end()` define a range. Most `<algorithm>` functions use this pattern.

#### The `::` Operator

- `::` is the **scope resolution operator**. It is a single token: **no space** (`: :` is a syntax error).
- `std::cout` means look inside namespace `std` for `cout`.
- `::tolower` (nothing on the left) means look in the **global scope**.

**Why `::tolower` and not `tolower` or `std::tolower`?**
C++ has two `tolower` functions:
1. `int tolower(int)` from `<cctype>` (what we want)
2. `template<class charT> charT tolower(charT, const locale&)` from `<locale>`

When both are visible, passing plain `tolower` to `transform` can cause an "unresolved overloaded function type" error. `::tolower` picks the global C version unambiguously. A lambda avoids the issue entirely.

#### `<algorithm>` Cheat Sheet

| Function | Purpose | Example |
|---|---|---|
| `sort` | Sort a range, O(n log n) | `sort(v.begin(), v.end());` |
| `reverse` | Reverse in place | `reverse(s.begin(), s.end());` |
| `min`, `max` | Smaller/larger of two | `max(a, b)` |
| `swap` | Swap two values | `swap(x, y);` |
| `find` | First matching element | `find(v.begin(), v.end(), 5);` |
| `count` | Count occurrences | `count(s.begin(), s.end(), 'a');` |
| `binary_search` | Search in a **sorted** range | `binary_search(v.begin(), v.end(), x);` |
| `lower_bound` / `upper_bound` | First element >= / > value (sorted range) | `lower_bound(v.begin(), v.end(), x);` |
| `max_element` / `min_element` | Iterator to largest/smallest | `*max_element(v.begin(), v.end());` |
| `next_permutation` | Next permutation | `next_permutation(v.begin(), v.end());` |
| `unique` | Remove consecutive duplicates (use after `sort`) | |
| `transform` | Apply function to each element | what we used |

#### `<cctype>` Cheat Sheet

**Classification** (return nonzero for true, 0 for false):

| Function | True when the character is... |
|---|---|
| `isalpha(c)` | a letter |
| `isdigit(c)` | a digit `0-9` |
| `isalnum(c)` | a letter or digit |
| `isupper(c)` | uppercase |
| `islower(c)` | lowercase |
| `isspace(c)` | whitespace (space, tab, newline) |
| `ispunct(c)` | punctuation |

**Conversion:**

| Function | Does |
|---|---|
| `tolower(c)` | Lowercase version (unchanged if not an uppercase letter) |
| `toupper(c)` | Uppercase version |

**Gotchas:**
1. `tolower`/`toupper` return `int`, not `char`. Printing directly shows a number (e.g. 103). Cast: `cout << (char)tolower(c);`. Assigning into a `char` or string element converts automatically.
2. They work on **one character at a time**. For a whole string, use a loop or `transform

## [Theatre Square](./01-basics/1A_TheatreSquare.cpp)
- Can do it with the ceil approach or the remainder approach. Both are fine and do the same thing
- The formula for ceil is (x+a-1) which could have been used in this question. Finding the ceil for both m and n separately.

## [Beautiful Matrix](./02-arrays/beautiful_matrix_263A_codeforces.cpp)
-The idea is to keep track of 1's position while taking the input and using the formula abs(i-2)+abs(j-2) to find the number of steps as (2,2) is the centre
- <cstdlib> gives abs for int and long long
- <cmath> gives abs function for double and float also

## [Vanya & Fence](./01-basics/677A_Vanya&Fence_codeforces.cpp)
- Easy question but just notice the use of ternary operators and how they make the solution short
- The '?' checks if a>h, if yes then it takes the value 2 else takes 1.

## [Soldier & Bananas](./01-basics/546A_Soldier_and_bananas_codeforces.cpp)
- In c++, unsigned range is 2B(16 bits) 0-65535
- so it is consistent to use long long when there are multiple variables/products

## [118A String Tasks](./01-basics/118A_StringTask_codeforces.cpp)
-remove_if shuffles the letters I keep to the front and returns where they stop. It does not shorten the string.
-erase(marker, s.end()) throws away everything from the marker to the end.
-Together: shuffle the keepers left, then cut off the extra end.

## [69A Young Physicist](./01-basics/69A_YoungPhysicist_codeforces.cpp)
- Equilibrium needs the x, y and z sums to each be 0. A combined total of 0 can hide forces that don't cancel (1 0 0 and 0 -1 0), so keep sumX, sumY, sumZ.
-No arrays needed: read each force into plain x, y, z, add them to the sums, and reuse the variables. Declare sums as int sumX = 0, ..., because an uninitialised variable holds garbage.
-Signed int range: about -2.1 x 10^9 to 2.1 x 10^9 (-2^31 to 2^31 - 1). Here each part is -100 to 100 and n is at most 100, so a sum stays within ±10,000, and int is safe. Use long long if sums can pass 2 x 10^9.
cin >> x reads negative numbers correctly, and += of a negative number subtracts.
-Operator precedence: << binds tighter than ? :, so wrap the ternary in brackets: cout << (cond ? "YES" : "NO") << "\n";. Without them, cout << cond runs first and "NO" << "\n" causes an error.
-Write a condition fully: sumX == 0 && sumY == 0 && sumZ == 0. Don't write cout << sumX == 0 && ..., and variable names can't contain spaces (sumX, not sum X).
-No prompt text like "Enter x". Extra output gives Wrong Answer.
-Time O(n), space O(1).

## [734A Anton and Danik](./01-basics/734A_Anton&Danik_codeforces.cpp)
- Purpose: counts how many elements in a range are equal to a given value.
- Purpose: counts how many elements in a range are equal to a given value.
- The range is [first, last): first is included, last is not.
- It returns an integer count, and 0 if there are no matches.
- count_if: counts elements that satisfy a condition.
count_if(v.begin(), v.end(), [](int x) { return x % 2 == 0; });   // 3 evens