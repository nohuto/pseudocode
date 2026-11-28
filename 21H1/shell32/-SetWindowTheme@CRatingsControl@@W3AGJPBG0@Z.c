/*
 * XREFs of ?SetWindowTheme@CRatingsControl@@W3AGJPBG0@Z @ 0x699AFDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::SetWindowTheme(int a1, const WCHAR *a2, const unsigned __int16 *a3)
{
  return CRatingsControl::SetWindowTheme((CRatingsControl *)(a1 - 4), a2, a3);
}
