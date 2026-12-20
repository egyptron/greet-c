# greet-c

A tiny, single-file C command-line greeter that says **good morning / good afternoon / good evening** based on the current time of day.

## What it does

- Picks a greeting from the local time (`< 12` → morning, `< 18` → afternoon, otherwise evening).
- Greets **every name** passed as an argument.
- With no arguments, greets `world`.
- Supports `--help` / `-h` to print usage.

## Build

```sh
cc -std=c11 -Wall -Wextra -O2 greet.c -o greet
```

## Run

```sh
./greet              # Good morning, world!
./greet Alice Bob    # Good morning, Alice!
                     # Good morning, Bob!
./greet --help       # shows usage
```

## Files

| File | Purpose |
| --- | --- |
| `greet.c` | The whole program (no dependencies beyond the C standard library). |
| `README.md` | This file. |

## Notes

- `localtime()` is not thread-safe; fine for a one-shot CLI, not for a multithreaded app.
- Uses C11; compiles cleanly with `-Wall -Wextra`.
