/*
 * XREFs of ?GetFlags@CRatingsControl@@UAGJPAH@Z @ 0x69972920
 * Callers:
 *     ?GetFlags@CRatingsControl@@W3AGJPAH@Z @ 0x699AFCC0 (-GetFlags@CRatingsControl@@W3AGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::GetFlags(CRatingsControl *this, int *a2)
{
  *a2 = *((_DWORD *)this + 31);
  return 0;
}
