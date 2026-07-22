### Command Explanations

1. `gcc file_sys.c -o file_sys`: I compiled the C source code that utilizes Linux system calls. I observed that the compiler succeeded without warnings.
2. `./file_sys`: I executed the file operations program. I observed the program successfully overwrote the first struct without deleting the entire file, printing "Alice_Updated" to the terminal.

### Contribution of System Calls

* `open()`: Creates the file with POSIX permissions (0600) and opens it in read/write mode.
* `write()`: Transfers raw byte data from the struct in memory directly to the file descriptor.
* `lseek()`: Manipulates the read/write pointer offset, allowing the program to efficiently jump directly to a specific record.
* `read()`: Pulls a specific chunk of bytes from the current file pointer location back into a struct in memory.
* `close()`: Releases the file descriptor back to the operating system.
