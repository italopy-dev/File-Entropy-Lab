# FILE ENTROPY LAB

## About

A program written in C designed to analyze files byte by byte, exploring the distribution of byte values and concepts related to information theory.

The goal is to investigate the internal structure of files through statistical analysis and low-level file processing.

## How to use

To compile in Linux or Mac, enter the following command in the **FILE ENTROPY LAB** directory terminal:
```make```
If you're using MinGW on Windows, type:
```mingw32-make```

And to execute, type:
```.\main.exe "test.txt"```
("test.txt" can be replaced with any other file)
And paths:
```.\main.exe "/home/MyUser/Files/test.bin"```

## Entropy

Shannon entropy is a mathematical measure that represents the degree of unpredictability in a data distribution.

In the context of Entropy Lab, it measures the unpredictability of byte values found within a file.

Low entropy indicates a more predictable byte distribution, while high entropy indicates a more uniform and less predictable distribution.

The maximum entropy for individual bytes is **8 bits per byte**, considering the 256 possible byte values.

The calculation uses the Shannon entropy formula:

`H(X) = -Σ p(i) * log₂(p(i))`

Where `p(i)` represents the probability of occurrence of each byte value.

## Technologies
- C

## LICENSE
MIT.





