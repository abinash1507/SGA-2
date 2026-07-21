fork()

Creates a new child process. After calling fork(), both the parent and child execute independently.

waitpid()

Allows the parent process to wait for a specific child to finish. This prevents zombie processes by collecting the child's termination status.

kill()

Sends a signal to a process. In this program, SIGTERM is used to terminate the unresponsive child process.

sleep()

Pauses execution for a specified number of seconds. It is used to simulate process execution time.

signal handling

Signals provide a mechanism for communication between processes. The parent uses signals to control the execution of child processes.

