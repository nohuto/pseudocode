/*
 * XREFs of NtfsReleaseStorageReserve @ 0x1C00545E8
 * Callers:
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserve(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 10456));
}
