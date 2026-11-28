/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@W7AGJW4SCNSUSPENDFLAGS@@@Z @ 0x699AB5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::Suspend(int a1, char a2)
{
  return FileSystemInterruptSource::Suspend(a1 - 8, a2);
}
