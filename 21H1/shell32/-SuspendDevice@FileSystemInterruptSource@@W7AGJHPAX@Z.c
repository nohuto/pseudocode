/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@W7AGJHPAX@Z @ 0x699AB600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::SuspendDevice(int a1, int a2, void *a3)
{
  return FileSystemInterruptSource::SuspendDevice((FileSystemInterruptSource *)(a1 - 8), a2, a3);
}
