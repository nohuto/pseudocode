/*
 * XREFs of ?GetFormatFlags@CRatingsControl@@UAGJPAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x69972940
 * Callers:
 *     ?GetFormatFlags@CRatingsControl@@W3AGJPAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699AFCD0 (-GetFormatFlags@CRatingsControl@@W3AGJPAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::GetFormatFlags(enum PROPDESC_FORMAT_FLAGS *this, enum PROPDESC_FORMAT_FLAGS *a2)
{
  *a2 = this[33];
  return 0;
}
