/*
 * XREFs of ?SetFlags@CRatingsControl@@W3AGJHH@Z @ 0x699AFDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetFlags(int a1, int a2, int a3)
{
  return CRatingsControl::SetFlags((CRatingsControl *)(a1 - 4), a2, a3);
}
