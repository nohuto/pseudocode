/*
 * XREFs of ?GetFlags@CRatingsControl@@W3AGJPAH@Z @ 0x699AFCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::GetFlags(int a1, int *a2)
{
  return CRatingsControl::GetFlags((CRatingsControl *)(a1 - 4), a2);
}
