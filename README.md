# rle-compress

A minimal **Run-Length Encoding (RLE)** compressor and decompressor written in C. It reads from standard input and writes to standard output, making it easy to chain with other Unix tools via pipes.

## How It Works

Run-Length Encoding replaces consecutive repeated bytes with a `(byte, count)` pair.

| Input bytes | Encoded output |
|---|---|
| `AAABBC` | `A3 B2 C1` |

- **Compress** – scans stdin byte by byte, counts runs of identical bytes, and emits each `(char, count)` pair to stdout. Runs are capped at 255 to fit in a single byte.
- **Decompress** – reads `(char, count)` pairs from stdin and repeats each character `count` times to stdout.

## Building

```bash
gcc -o rle rle.c
```

## Usage

```
./rle [compress|decompress]
```

Data is read from **stdin** and written to **stdout**.

### Compress a file

```bash
./rle compress < input.bin > input.rle
```

### Decompress a file

```bash
./rle decompress < input.rle > output.bin
```

### Round-trip test

```bash
./rle compress < input.bin | ./rle decompress > output.bin
diff input.bin output.bin   # should produce no output
```

## File Structure

```
.
└── rle.c   # All source code (main, compress, decompress)
```

## License

This project is released into the public domain. Use freely.
