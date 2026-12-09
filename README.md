*This project has been created as part of the 42 curriculum by kivan-ei.*

# get_next_line

## Description

`get_next_line` is a C function that returns one line at a time from a file descriptor, including the terminating `\n` when there is one. It returns `NULL` when there is nothing left to read or when an error occurs.

The goal of the project is to learn about file descriptors, `read()`, static variables and dynamic memory management. The function must work for any `BUFFER_SIZE` defined at compile time.

## Instructions

**Files**

```
get_next_line.c / get_next_line_utils.c / get_next_line.h
```

## Testing

```bash
printf 'Hallo\nregel 2\n\nregel 4\nlaatste zonder newline' > test1.txt
printf 'a\nb\n' > test2.txt
printf '\n\n\n' > test3.txt
printf 'geen newline' > test4.txt
: > test5.txt
```

**Compile and run:**

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c -o gnl
./gnl test1.txt
```

**Expected output:**

| File | Expected lines returned |
|------|-------------------------|
| `test1.txt` | `"Hallo\n"`, `"regel 2\n"`, `"\n"`, `"regel 4\n"`, `"laatste zonder newline"`, `NULL` |
| `test2.txt` | `"a\n"`, `"b\n"`, `NULL` |
| `test3.txt` | `"\n"`, `"\n"`, `"\n"`, `NULL` |
| `test4.txt` | `"geen newline"`, `NULL` |
| `test5.txt` | `NULL` |

**Different buffer sizes:** the output must be identical for every `BUFFER_SIZE`.

```bash
for n in 1 2 5 42 9999 10000000; do
  cc -Wall -Wextra -Werror -D BUFFER_SIZE=$n get_next_line.c get_next_line_utils.c -o gnl_$n
  for f in test*.txt; do
    ./gnl_$n $f | diff -q <(./gnl_1 $f) - > /dev/null && echo "OK   $n $f" || echo "FAIL $n $f"
  done
done
```

**Memory leaks:** 
```bash
valgrind --leak-check=full ./gnl test1.txt
```
must report `All heap blocks were freed` and `0 errors`.

**Invalid input:** `get_next_line(-1)` must return `NULL` without crashing.

## Resources

**References**

- man pages
- github
- stackoverflow
- peers