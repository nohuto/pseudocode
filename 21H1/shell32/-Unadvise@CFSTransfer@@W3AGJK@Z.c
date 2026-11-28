/*
 * XREFs of ?Unadvise@CFSTransfer@@W3AGJK@Z @ 0x699B2250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFSTransfer::Unadvise(int a1, unsigned int a2)
{
  return CFSTransfer::Unadvise((CFSTransfer *)(a1 - 4), a2);
}
