# Question 5 – Recovery Mechanisms in vi

## 1. Swap Files (.swp)

When a file is opened in vi/vim, a hidden swap file (.swp) is created. It stores unsaved changes so that work can be recovered if the editor or system crashes.

Recovery Command:

```bash
vim -r filename
```

---

## 2. Undo History

The undo feature allows recently made changes to be reversed.

Commands:

u       Undo last change

Ctrl + r    Redo the undone change

Undo history is available only during the editing session unless persistent undo is enabled.

---

## 3. Registers

Registers temporarily store deleted or copied text.

Examples:

yy      Copy a line

dd      Delete a line

p       Paste

Registers help recover accidentally deleted text while editing.

---

## 4. Backup Files

If backup is enabled, Vim creates a backup copy before saving changes.

Example:

filename.txt~

This backup can be restored if the saved file becomes corrupted.

---

## 5. Auto Recovery

After an unexpected crash, Vim detects the existing swap file and displays a recovery message when the file is reopened.

The user can recover unsaved work using:

vim -r filename

---

# Most Reliable Recovery Strategy

The most reliable recovery method is using the swap file together with Vim's recovery command (`vim -r filename`).

Reason:

- It preserves unsaved changes after a crash.
- It minimizes data loss.
- It is automatically created during editing.
- It does not require the user to save the file manually before the crash.

Backup files provide protection only after a successful save, while undo history and registers are useful only within an active editing session. Therefore, swap-file recovery is the most dependable method after an unexpected system failure.