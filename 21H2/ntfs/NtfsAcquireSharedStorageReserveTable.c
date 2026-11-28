/*
 * XREFs of NtfsAcquireSharedStorageReserveTable @ 0x1C0034EE4
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsQueryStorageReserve @ 0x1C01619E4 (NtfsQueryStorageReserve.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveTable(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9728), 1u);
}
