/*
 * XREFs of ?Flush@FileSystemInterruptSource@@W7AGJXZ @ 0x699AB440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::Flush(int a1)
{
  return FileSystemInterruptSource::Flush((FileSystemInterruptSource *)(a1 - 8));
}
