/*
 * XREFs of ?Reset@FileSystemInterruptSource@@W7AGJH@Z @ 0x699AB5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::Reset(int a1, int a2)
{
  return FileSystemInterruptSource::Reset((FileSystemInterruptSource *)(a1 - 8), a2);
}
