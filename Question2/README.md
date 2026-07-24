# Question 2 – Process Management Using fork()

## Objective
Design a C program to:
- Create child processes using `fork()`.
- Monitor child process execution.
- Prevent zombie processes using `wait()`.
- Terminate unresponsive child processes using `SIGTERM`.

## Files Included
- process_manager.c
- output.txt
- Screenshots

## Commands Used
```bash
gcc process_manager.c -o process_manager
./process_manager
./process_manager > output.txt
cat output.txt
```

## Output
The program successfully created a child process, monitored its execution, terminated it using a signal, and prevented zombie processes by using `wait()`.

## Conclusion
The C program demonstrated Linux process management using `fork()`, `wait()`, and `kill()`. It successfully managed child processes and prevented zombie processes.
