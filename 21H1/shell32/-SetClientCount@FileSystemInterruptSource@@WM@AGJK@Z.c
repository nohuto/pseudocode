/*
 * XREFs of ?SetClientCount@FileSystemInterruptSource@@WM@AGJK@Z @ 0x699AB5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::SetClientCount(int a1, unsigned int a2)
{
  return FileSystemInterruptSource::SetClientCount((FileSystemInterruptSource *)(a1 - 12), a2);
}
