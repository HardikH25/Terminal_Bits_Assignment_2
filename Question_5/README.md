### Evaluation of vi Recovery Mechanisms

* **Undo History**: Tracks changes in RAM. Provides no protection against system crashes.
* **Registers**: Stores yanked text in RAM. Useless for system crash recovery.
* **Backup Files (`~`)**: Saves a copy of the file *before* the current editing session started. Loses all unsaved edits.
* **Auto-recovery**: Relies on external plugins/cron jobs. Inconsistent across basic Linux environments.
* **Swap Files (`.swp`)**: Periodically writes the unsaved buffer to a hidden file on the physical disk.

### Proposed Strategy and Justification

The most reliable recovery strategy for a system crash is the **Swap File (`.swp`) mechanism**. 

When a developer edits a critical file, `vi` automatically creates a hidden swap file on non-volatile disk storage. It survives unexpected power loss or kernel panics. Upon rebooting, when the developer opens the file, `vi` detects the orphaned swap file and prompts for recovery options (`vi -r filename`). It is the only native mechanism that actively protects *unsaved, in-progress* work during a catastrophic failure.
