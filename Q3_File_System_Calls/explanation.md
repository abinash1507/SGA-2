Linux System Calls Used

open()
Creates or opens the file employees.dat for reading and writing.

write()
Writes employee records into the file.

lseek()
Moves the file pointer directly to the second employee record, allowing selective updates without rewriting the entire file.

read()
Reads a specific employee record from the desired location.

close()
Closes the file descriptor and releases system resources.

Without lseek(), the program would need to rewrite the entire file to modify a single record. By moving the file pointer to the exact record location, updates become faster and more efficient, especially for large files.