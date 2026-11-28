/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00A5DF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x1C013C424 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _InterlockedDecrement(&dword_1C0207A04);
  if ( (unsigned int)(*(_DWORD *)(a1 - 24 + 128) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C0207A08);
  return WfpAleDestroyTupleEntry();
}
