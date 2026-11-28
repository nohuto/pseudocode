/*
 * XREFs of ?SetFormatFlags@CRatingsControl@@W3AGJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699AFDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetFormatFlags(int a1, enum PROPDESC_FORMAT_FLAGS a2)
{
  return CRatingsControl::SetFormatFlags((CRatingsControl *)(a1 - 4), a2);
}
