# COMS Practical Programs in C

A small collection of C programs written for school computer science practicals. The examples cover number operations, series, stacks, and searching.

## Get the files

You do not need a GitHub account to download or use this project.

1. On this page, click the green **Code** button.
2. Choose **Download ZIP**.
3. Open the downloaded ZIP file and extract it to a folder you can find, such as your Desktop.
4. Open that folder. The files ending in `.c` are the program source files.

If you already know Git, you can also clone the repository. That is optional.

## What you need

You need a C compiler to turn a `.c` source file into a program. GCC is one common option. The instructions below assume GCC is installed and that you have opened a terminal in the folder containing the source files.

- **Windows:** Install a GCC toolchain such as [MSYS2](https://www.msys2.org/) and use its terminal.
- **macOS:** Open Terminal and run `xcode-select --install` to install Apple's command-line developer tools. They provide a C compiler.
- **Linux:** Open a terminal and use the command for your distribution:
   - Ubuntu or Debian: `sudo apt install build-essential`
   - Fedora: `sudo dnf install gcc`
   - openSUSE: `sudo zypper install gcc`
   - Arch Linux: `sudo pacman -S gcc`
   - Alpine: `sudo apk add build-base`

For editing, we recommend [Visual Studio Code](https://code.visualstudio.com/). It is an editor, so install a compiler separately using the instructions above. Code::Blocks is also an option if you prefer it.

## Compile and run your first program

For example, to run the program that adds the digits of a number:

1. Open a terminal in the folder containing `01_sum_digits.c`.
2. Compile the source file:

   ```sh
   gcc -std=c99 -Wall -Wextra 01_sum_digits.c -o sum_digits
   ```

3. Run the program:

   ```sh
   ./sum_digits
   ```

   On Windows, run `sum_digits.exe` instead (in PowerShell, type `./sum_digits.exe`).

4. When it asks for a number, type one and press Enter.

To run a different exercise, replace `01_sum_digits.c` with its source filename and choose a different output name after `-o`. For example:

```sh
gcc -std=c99 -Wall -Wextra 10_linear_search.c -o linear_search
./linear_search
```

Compile **one source file at a time**. Each file has its own `main` function, so compiling all the files together will produce an error.

## Programs in this repository

| File | What it does |
| --- | --- |
| `01_sum_digits.c` | Adds the digits of an integer. |
| `02_prod_dig.c` | Multiplies the digits of an integer. |
| `03_fact_int.c` | Prints the factors of an integer. |
| `04_prop_fact_int.c` | Prints the proper factors of an integer. |
| `05_rev_dig.c` | Reverses the digits of an integer. |
| `06_palindrome.c` | Checks whether an integer is a palindrome. |
| `07_sum_series1.c` | Adds the alternating series `1 - 2 + 3 - 4 + ...`. |
| `08_sum_harmonic.c` | Calculates the sum of the first `n` terms of the harmonic series. |
| `09_stack_impl.c` | Demonstrates stack push, pop, display, and search operations. |
| `10_linear_search.c` | Searches an array using linear search. |
| `11_binary_search.c` | Sorts an array and searches it using binary search. |

These are practical exercises, so read the source and try different inputs. You are welcome to copy, modify, and share the programs for your own learning or projects. There is no separate formal license file in this repository; the programs are provided as-is, without warranty.