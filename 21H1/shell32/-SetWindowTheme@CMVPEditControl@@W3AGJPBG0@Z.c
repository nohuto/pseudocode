/*
 * XREFs of ?SetWindowTheme@CMVPEditControl@@W3AGJPBG0@Z @ 0x699ADA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMVPEditControl::SetWindowTheme(int a1, const WCHAR *a2, const WCHAR *a3)
{
  return CMVPEditControl::SetWindowTheme((CMVPEditControl *)(a1 - 4), a2, a3);
}
