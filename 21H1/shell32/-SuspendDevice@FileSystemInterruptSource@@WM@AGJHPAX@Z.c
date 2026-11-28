/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@WM@AGJHPAX@Z @ 0x699AB610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::SuspendDevice(int a1, int a2, void *a3)
{
  return FileSystemInterruptSource::SuspendDevice((FileSystemInterruptSource *)(a1 - 12), a2, a3);
}
