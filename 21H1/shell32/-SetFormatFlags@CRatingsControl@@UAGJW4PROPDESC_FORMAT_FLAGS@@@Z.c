/*
 * XREFs of ?SetFormatFlags@CRatingsControl@@UAGJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699729A0
 * Callers:
 *     ?SetFormatFlags@CRatingsControl@@W3AGJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699AFDD0 (-SetFormatFlags@CRatingsControl@@W3AGJW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetFormatFlags(CRatingsControl *this, enum PROPDESC_FORMAT_FLAGS a2)
{
  *((_DWORD *)this + 33) = a2;
  return 0;
}
