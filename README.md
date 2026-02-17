# xv6







## Boot & Setup

Follow the guide : https://pdos.csail.mit.edu/6.828/2025/labs/util.html

Boot :
> ~/dev/OS/xv6-riscv$ make qemu

## L1 : Xv6 and Unix utilities
Goal : implement a sleep syscall.

Check this [code](https://pdos.csail.mit.edu/6.828/2025/lec/pointers.c) and make sure you understand what is outputs (pointers).
1. From [Lab: Xv6 and Unix utilities](https://pdos.csail.mit.edu/6.828/2025/labs/util.html):
- Boot xv6
- sleep
2. From [Lab: system calls](https://pdos.csail.mit.edu/6.828/2025/labs/syscall.html) :
- Using gdb (info on how to initiate it here)
- Sysinfo (in the 2023 version of the course)

xv6 does not have a full OS like Linux unless we build programs (like vim or nano) ourselves. xv6 is a sandbox.

### 1. Sleep :
1. access `xv6-labs-2025/user$` and ls into it.
2. Add a new sleep.c : `touch sleep.c`
```c
#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
    if(argc < 2){
        printf("Usage: sleep n_ticks\n");
        exit(1);
    }
    int ticks = atoi(argv[1]);
    pause(ticks);
    exit(0);
}
```

Note : access `/kernel/syscall.c` and `/kernel/sysproc.c`, you will find a `pause()` function we can use.


4. Add `_sleep` to the Makefile UPROGS (so it gets compiled and included in xv6) :
```MakeFile
UPROGS=\
	$U/_cat\
	$U/_echo\
    ...
    $U/_sleep\
```
Note: Place at the end of `UPROGS`.

5. ReBbild xv6 and run :
```c
>> make clean
>> make
>> make qemu
>> $ sleep 100
```

To exit the xv6 bootloader : Ctrl+A and then type X.


### 2. Sysinfo & Gdb :

Note : `gdb-multiarch` package not available on Fedora.. -> continue without this debugging tool. 

In this lab you will add a new system call to xv6, which will help you understand how they work and will expose you to some of the internals of the xv6 kernel.


Where syscall-related code lives:
- `user/usys.pl`, user/usys.S, user/user.h — user syscall stubs
- `kernel/syscall.c`, kernel/syscall.h — dispatching in the kernel
- `kernel/proc.c`, kernel/proc.h — process structure





## L2 : System Calls

[From Lab: Xv6 and Unix utilities (2024 version)](https://pdos.csail.mit.edu/6.828/2024/labs/util.html):
- pingpong
[From Lab: system calls (2024 version)](https://pdos.csail.mit.edu/6.828/2023/labs/syscall.html) :
- System call tracing

### 1. PingPong :

Write a user-level program that uses xv6 system calls to ''ping-pong'' a byte between two processes over a pair of pipes, one for each direction. The parent should send a byte to the child; the child should print "<pid>: received ping", where <pid> is its process ID, write the byte on the pipe to the parent, and exit; the parent should read the byte from the child, print "<pid>: received pong", and exit. Your solution should be in the file user/pingpong.c.

1. user/pipeTest.c
```c
// example of a message sent from child to parent using a pipe.
```
1. user/pingpong.c
```c


```




