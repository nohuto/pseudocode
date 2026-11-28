/*
 * XREFs of ?GetEvent@FileSystemInterruptSource@@W7AGJHPAPAX@Z @ 0x699AB480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::GetEvent(int a1, int a2, void **a3)
{
  return FileSystemInterruptSource::GetEvent((FileSystemInterruptSource *)(a1 - 8), a2, a3);
}
