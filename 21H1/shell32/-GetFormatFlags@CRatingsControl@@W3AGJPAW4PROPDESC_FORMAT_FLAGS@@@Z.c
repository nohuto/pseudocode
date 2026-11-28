/*
 * XREFs of ?GetFormatFlags@CRatingsControl@@W3AGJPAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699AFCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::GetFormatFlags(int a1, enum PROPDESC_FORMAT_FLAGS *a2)
{
  return CRatingsControl::GetFormatFlags((enum PROPDESC_FORMAT_FLAGS *)(a1 - 4), a2);
}
