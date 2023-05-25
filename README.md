# Corewar

Corewar is a programming game where champion programs fight each other inside a virtual machine. Champions are written in a custom assembly language (RedCode), compiled into bytecode, then loaded into the VM's shared memory arena where they compete until only one survives.

This project is split into two parts:
- **`asm/`**: the assembler that compiles `.s` champion files into `.cor` bytecode (made by [Célian](https://github.com/nailec1911))
- **`corewar/`**: the virtual machine that runs the champions (made mostly entirely by [Théophile](https://github.com/Zetsumeii))

This is a project from my first year at Epitech. Here is the full [project description](https://github.com/Studio-17/Epitech-Subjects/blob/main/Semester-2/B-CPE-200/Corewar/Corewar/Corewar.pdf).

## Build

```sh
make        # builds both asm and corewar
make re     # full rebuild
make clean  # remove object files
make fclean # remove object files and binaries
```

## ASM — Assembler

Compiles a champion written in the Corewar assembly language into a `.cor` binary executable.

```
USAGE
    ./asm file_name[.s]

DESCRIPTION
    file_name   assembly source file to compile into file_name.cor
```

### Example

```sh
./asm/asm my_champion.s
# produces my_champion.cor
```

### Champion file format

A champion source file must declare a name and comment header, followed by instructions:

```asm
.name "my_champion"
.comment "it will win"

    live %1
    ...
```

### Argument types

| Type     | Prefix | Description                        |
|----------|--------|------------------------------------|
| Register | `r1`   | One of 16 registers (`r1`–`r16`)   |
| Direct   | `%`    | Literal value                      |
| Indirect | *(none)* | Value at address relative to PC  |
| Label    | `%:`   | Direct reference to a label        |

## Corewar — Virtual Machine

Runs one or more `.cor` champions in a 6144-byte shared memory arena. Champions execute concurrently cycle by cycle; the last one to call `live` wins.

```
USAGE
    ./corewar [-dump nbr_cycle] [[-n prog_number] [-a load_address] prog_name] ...

DESCRIPTION
    -dump nbr_cycle    dump memory after nbr_cycle cycles (32 bytes/line, hex)
    -n prog_number     set the next program's player number
    -a load_address    set the next program's load address (mod MEM_SIZE);
                       default spreads champions as far apart as possible
```

### Example

```sh
./corewar/corewar champion1.cor champion2.cor
./corewar/corewar -dump 1000 -n 1 champion1.cor -n 2 champion2.cor
```

## Tests

```sh
make tests_run
```

## Project structure

```
corewar/
├── asm/        # compiler
│   ├── include/
│   └── src/
├── corewar/    # virtual machine
│   ├── include/
│   └── src/
└── tests/
    └── tests_asm/
```
