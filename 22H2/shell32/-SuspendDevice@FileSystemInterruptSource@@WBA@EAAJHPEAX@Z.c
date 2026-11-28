/*
 * XREFs of ?SuspendDevice@FileSystemInterruptSource@@WBA@EAAJHPEAX@Z @ 0x180154630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::SuspendDevice(__int64 a1, int a2, void *a3)
{
  return FileSystemInterruptSource::SuspendDevice((FileSystemInterruptSource *)(a1 - 16), a2, a3);
}
