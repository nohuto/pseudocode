/*
 * XREFs of ?GetEvent@FileSystemInterruptSource@@WM@AGJHPAPAX@Z @ 0x699AB490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::GetEvent(int a1, int a2, void **a3)
{
  return FileSystemInterruptSource::GetEvent((FileSystemInterruptSource *)(a1 - 12), a2, a3);
}
