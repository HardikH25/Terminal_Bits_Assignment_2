### Command Explanations

1. `touch error.log`: I created a file to store all error messages separately as required. I observed that an empty text file named error.log was created.
2. `mkdir submissions`: I created a dummy submissions folder to test the script.
3. `echo "..." > submissions/...`: I created three dummy submission files, intentionally making student3.c a duplicate of student1.c. 
4. `chmod +x process.sh`: I granted execution permissions to the shell script. I observed the file permissions updated to executable.
5. `./process.sh`: I executed the script to process the submissions folder. I observed the script successfully printed a report showing 3 files processed, 1 duplicate identified, and 2 unique files backed up.

### Justifications

* **Linux Commands:** `md5sum` generates a unique hash for file contents to detect duplicates. `awk` extracts just the hash string.
* **Redirection Operators:** `2>> error.log` appends standard error to the log file without overwriting previous errors.
* **File Handling:** I used a temporary text file (`seen_hashes.txt`) combined with `grep` to track processed files. This makes duplicate detection reliable and compatible across all environments.
