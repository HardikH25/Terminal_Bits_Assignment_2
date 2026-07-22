### Command Explanations

1. `tail -f server.log | grep --line-buffered "ERROR" >> error_report.txt 2> /dev/null`: I set up a continuous pipeline to monitor the log file. I observed that the command actively waited for new lines.
2. `echo "..." >> server.log`: I simulated a live server appending different types of logs in a separate terminal. 
3. `cat error_report.txt`: I checked the report file. I observed that only the "ERROR" line was successfully extracted and saved.

### Pipeline Efficiency Justification

* **`tail -f`**: Continuously reads only newly appended data in real-time, preventing the need to re-read the entire log file.
* **Pipes (`|`)**: Passes output directly into the memory space of `grep` without writing temporary files.
* **`grep --line-buffered`**: Filters the stream. Line-buffering forces grep to pass data down the pipeline immediately.
* **Redirection (`>>`)**: Appends filtered output safely without overwriting previous errors.
* **`/dev/null`**: Discards standard error (`2>`), keeping the monitoring daemon clean.
