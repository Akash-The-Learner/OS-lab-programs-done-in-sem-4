# Operating Systems Lab

Lab programs for **102902/CO422S Operating Systems Lab**, Semester IV, Rajagiri School of Engineering and Technology (Autonomous).

**Lab cycle:** December 2026 to March 2027

## Progress

| Day | Experiment | Status |
|-----|------------|--------|
| 1 | Basic Linux commands | ✅ Done |
| 2 | Shell scripting | ✅ Done |
| 3 | System calls | ✅ Done |
| 4 | IPC using shared memory | ✅ Done |
| 5 | CPU scheduling | 🟡 In progress |
| 6 | Producer-Consumer problem | ⬜ Pending |
| 7 | Banker’s algorithm | ⬜ Pending |
| 8 | Memory allocation | ⬜ Pending |
| 9 | Page replacement | ⬜ Pending |
| 10 | Disk scheduling | ⬜ Pending |

## Experiments

### Day 1: Basic Linux commands
Directory and file operations: `pwd`, `ls`, `cd`, `mkdir`, `rmdir`, `man`, `rm`, `touch`, `cp`, `mv`, `cat`, `echo`, `grep`, `find`, `sort`, `wc`

### Day 2: Shell scripting
- [x] Print even numbers from 1 to 100
- [x] Factorial of a number
- [x] Reverse of a number
- [x] Check whether a 3-digit number is an Armstrong number
- [x] Check whether a number is prime

### Day 3: System calls
`fork`, `exec`, `getpid`, `exit`, `wait`, `close`, `stat`, `opendir`, `readdir`

### Day 4: Inter-process communication
IPC using shared memory.

### Day 5: CPU scheduling
Simulation to find turnaround time and waiting time.
- [x] FCFS
- [x] SJF (non-preemptive)
- [ ] Round Robin (preemptive)
- [ ] Priority (non-preemptive)

### Day 6: Process synchronization
- [ ] Producer-Consumer problem using semaphores

### Day 7: Deadlock avoidance
- [ ] Banker’s algorithm

### Day 8: Memory allocation (fixed partition, using linked list)
- [ ] First Fit
- [ ] Worst Fit
- [ ] Best Fit

### Day 9: Page replacement
- [ ] FIFO
- [ ] LRU

### Day 10: Disk scheduling
- [ ] FCFS
- [ ] SCAN
- [ ] C-SCAN

## How to run

Shell scripts:
```bash
bash script.sh
```

C programs:
```bash
gcc program.c -o program
./program
```

Programs that use POSIX threads or semaphores:
```bash
gcc program.c -o program -pthread
./program
```

## Advanced questions

### Linux commands, shell programming and system calls
- [ ] 1. Shell script that monitors a directory and reports files, directories, hidden files and recently modified files
- [ ] 2. Process hierarchy using `fork()`, showing PID, PPID and termination scenarios
- [ ] 3. File copy utility using `open()`, `read()`, `write()` and `close()`, preserving permissions and handling errors

### Process management and IPC
- [ ] 4. Readers-Writers problem using semaphores
- [ ] 5. Dining Philosophers problem, showing deadlock and its prevention
- [ ] 6. Synchronized shared memory communication between two independent processes, with multiple exchanges

### CPU scheduling
- [ ] 7. Shortest Remaining Time First (SRTF)
- [ ] 8. Comparison of FCFS, SJF, Round Robin and Priority with Gantt charts
- [ ] 9. Preemptive priority scheduling with aging

### Deadlock management
- [ ] 10. Banker’s algorithm showing all safe sequences
- [ ] 11. Deadlock detection with recovery strategies

### Memory and page management
- [ ] 12. First, Best and Worst Fit with internal and external fragmentation
- [ ] 13. LFU page replacement, compared with FIFO and LRU

### Disk and file management
- [ ] 14. SSTF and LOOK, compared with FCFS and SCAN
- [ ] 15. Sequential, indexed and linked file allocation

## Open-ended questions

- [ ] 1. Automated system monitoring utility
- [ ] 2. Process management model for a multi-tab web browser
- [ ] 3. Command-line file management utility
- [ ] 4. Traffic signal synchronization at a four-way junction
- [ ] 5. Online ticket booking with synchronization
- [ ] 6. Deadlock in resource sharing (printers, scanners)
- [ ] 7. CPU scheduling for a real-time application
- [ ] 8. Memory management in a multiprogramming environment
- [ ] 9. Page replacement in a resource-constrained system
- [ ] 10. Disk scheduling for a multi-user system

## Course outcomes

1. Illustrate the use of system calls in operating systems.
2. Implement process creation and inter-process communication.
3. Implement FCFS, SJF, Round Robin and Priority CPU scheduling.
4. Illustrate the performance of FIFO, LRU and LFU page replacement.
5. Implement modules for deadlock detection and avoidance.
6. Implement modules for storage management and disk scheduling.
