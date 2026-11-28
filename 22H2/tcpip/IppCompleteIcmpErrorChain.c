/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C0087E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C0207A5C, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
