# Prime/Non-Prime Number Generator by Index (C)

Recently, a friend asked me for a custom number generation algorithm. The logic was: create an array of a random size, and assign a random **prime number** to its **prime-numbered indices** (e.g., 2nd, 3rd positions), and a random **non-prime number** to its **non-prime indices** (e.g., 1st, 4th positions). This repository contains the C code I wrote to fulfill this request.

## 🚀 How Does the Code Work?

1. When the program runs, it first determines a random `n` value between `1` and `10`. This value represents the size (number of elements) of the array.
2. Then, a loop for `n` elements begins.
3. During the loop, the position of the element (starting from 1 as `i+1`) is checked:
   - If the position (index) is a **prime number** (e.g., 2nd, 3rd, 5th position), the program loops until it finds a random **prime number** between `1` and `101`, and assigns it to this position.
   - If the position (index) is **not prime** (e.g., 1st, 4th, 6th position), the program finds a random **non-prime number** between `1` and `101` and assigns it.
4. The generated numbers are printed to the screen instantly.

## 🛠️ Structures Used
* Prime checking with the `asal_mi()` function (Optimized using `i * i <= sayi`).
* Dynamic random number generation based on `srand(time(NULL))` using the `<time.h>` and `<stdlib.h>` libraries.
* Filtering until the correct number is found using an infinite loop (`while(1)`) and the `break` statement.

## 💻 How to Run?
To compile and run this code, you need to have a C compiler (e.g., GCC) installed on your system.

```bash
gcc main.c -o main
./main
