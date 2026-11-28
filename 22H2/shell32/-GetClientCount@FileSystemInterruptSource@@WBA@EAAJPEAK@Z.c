/*
 * XREFs of ?GetClientCount@FileSystemInterruptSource@@WBA@EAAJPEAK@Z @ 0x180154490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::GetClientCount(__int64 a1, unsigned int *a2)
{
  return FileSystemInterruptSource::GetClientCount((FileSystemInterruptSource *)(a1 - 16), a2);
}
