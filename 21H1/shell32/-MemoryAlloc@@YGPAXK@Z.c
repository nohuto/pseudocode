/*
 * XREFs of ?MemoryAlloc@@YGPAXK@Z @ 0x699A4F29
 * Callers:
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?MemoryAlloc@@YGPAXK@Z @ 0x699A4F29
 * Reason: Hex-Rays returned no pseudocode for 0x699A4F29
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699A4F29: mov     edi, edi
 * 00000000699A4F2B: push    ecx; dwBytes
 * 00000000699A4F2C: push    0; dwFlags
 * 00000000699A4F2E: call    ds:__imp__GetProcessHeap@0; GetProcessHeap()
 * 00000000699A4F34: push    eax; hHeap
 * 00000000699A4F35: call    ds:__imp__HeapAlloc@12; HeapAlloc(x,x,x)
 * 00000000699A4F3B: retn
 */
