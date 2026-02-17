# xv6







## Boot & Setup

Follow the guide : https://pdos.csail.mit.edu/6.828/2025/labs/util.html

## L1 : Xv6 and Unix utilities
Goal : implement a sleep syscall.

xv6 does not have a full OS like Linux unless we build programs (like vim or nano) ourselves. xv6 is a sandbox.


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


### L2 : System Calls

In this lab you will add a new system call to xv6, which will help you understand how they work and will expose you to some of the internals of the xv6 kernel.


Where syscall-related code lives:
- `user/usys.pl`, user/usys.S, user/user.h — user syscall stubs
- `kernel/syscall.c`, kernel/syscall.h — dispatching in the kernel
- `kernel/proc.c`, kernel/proc.h — process structure














