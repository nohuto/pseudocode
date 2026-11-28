/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x1C00A9010
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x1C013DE78 (WfpAleDestroyTupleEntry.c)
 */

__int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  _InterlockedDecrement(&dword_1C0208B44);
  if ( (unsigned int)(*(_DWORD *)(a1 - 24 + 128) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C0208B48);
  return WfpAleDestroyTupleEntry();
}
