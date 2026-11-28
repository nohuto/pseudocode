/*
 * XREFs of ?Flush@FileSystemInterruptSource@@WM@AGJXZ @ 0x699AB450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::Flush(int a1)
{
  return FileSystemInterruptSource::Flush((FileSystemInterruptSource *)(a1 - 12));
}
