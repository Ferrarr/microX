# microX Operating System

## Table of Contents
>
- [Introduction](#introduction)
- [Timeline](#timeline)
- [Features](#features)
- [Credits](#credits)
- [AI Usage](#ai-usage)

---

## Introduction

microX is a re-implementation of xv6 which is a re-implementation of UNIX v6. While taking my Operating Systems course in University I found it quite difficult to follow the xv6-riscv project structure. After the course my curiosity just kept bugging me so I ended up doing a bunch of _research_ on OS (specifically Linux) and how it achieves portability - as in supporting multiple architecture.

So this project is really just a lesson on portability, hardware standards, and alike, the OS aspect is simply there for me to have fun and play around with. I'm planning to only support RISCV though from now, maybe after I'm happy with the state will I add support for ARM.

---

## Timeline

- October 27, 2026: Initial commit, successfully printed "Hello from QEMU RISCV" through UART.
- October 29, 2026: Removed manual RISC-V initialization, using OpenSBI instead. Added libc based on [osdev](https://wiki.osdev.org)'s [meaty skeleton](https://wiki.osdev.org/Meaty_Skeleton)
- November 27, 2026: Initialized Supervisor-level flags in entry.s and added int and uint formatting to printf, removed microx/types.h since stdint.h and stdarg.h are freestanding. -- Been bombarded with exams and midterm reports
- December 8, 2026: Added a little skeleton for devices and drivers, as well as an init.h since I was studying it recently, might as well implement it now, pushed to _dev_ branch since this is not runnable and I don't have access to my laptop. Going forward all uncompilable progress will be pushed to dev. I'm planning to add libfdt to the project after the design for devices and drivers are complete (it's so difficult to understand Linux's device system, even with modern AI help).

---

## Features

TBA

## Credits

- [xv6-riscv](https://github.com/mit-pdos/xv6-riscv)
- [osdev wiki](https://wiki.osdev.org)

## AI Usage

For transparency, LLM usage is kept at a minimum:

1. Concept understanding and basic code correction (I mostly "copy" from xv6, Linux, osdev, etc.)
2. Project direction if I'm lost (as in what to build next, etc)
