/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C00895D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C0208B9C, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
