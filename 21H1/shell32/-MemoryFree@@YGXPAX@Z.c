/*
 * XREFs of ?MemoryFree@@YGXPAX@Z @ 0x699A4F3C
 * Callers:
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall MemoryFree(void *this)
{
  HANDLE ProcessHeap; // eax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}
