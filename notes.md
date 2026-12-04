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
