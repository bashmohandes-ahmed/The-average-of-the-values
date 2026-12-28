# Average of Values (C)

Reads a count and that many numbers from the console, then prints their arithmetic mean to two decimal places.

## Build & run

```bash
gcc main.c -o average
./average
```

## Example

```text
Enter the number of values: 3
Enter value 1: 10
Enter value 2: 20
Enter value 3: 30
The average of the values is: 20.00
```


## Testing

```bash
sh tests/run_tests.sh
```

The script compiles with `-Wall -Wextra -Werror`, checks the example above,
and verifies that invalid input is rejected instead of being processed.

## Author

Ahmed Farag — https://github.com/bashmohandes-ahmed

## License

MIT
