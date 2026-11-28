/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C007F190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C0207790, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
