/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@WM@AGJW4SCNSUSPENDFLAGS@@@Z @ 0x699AB5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::Suspend(int a1, char a2)
{
  return FileSystemInterruptSource::Suspend(a1 - 12, a2);
}
