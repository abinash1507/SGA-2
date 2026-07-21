vi Recovery Mechanisms

Swap Files
Swap files store unsaved changes and allow recovery after a crash using vim -r filename.

Undo History
Undo history lets users reverse recent edits with u and restore them with Ctrl + r.

Registers
Registers temporarily hold copied or deleted text, making it easy to recover accidentally removed content during editing.

Backup Files
Backup files preserve the previously saved version of a file when backups are enabled.

Auto-Recovery
Vim automatically detects swap files after an unexpected shutdown and offers to recover the unsaved work.