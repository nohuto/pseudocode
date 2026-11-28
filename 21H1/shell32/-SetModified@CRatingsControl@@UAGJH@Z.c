/*
 * XREFs of ?SetModified@CRatingsControl@@UAGJH@Z @ 0x699729C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetModified(CRatingsControl *this, int a2)
{
  *((_DWORD *)this + 38) = a2;
  return 0;
}
