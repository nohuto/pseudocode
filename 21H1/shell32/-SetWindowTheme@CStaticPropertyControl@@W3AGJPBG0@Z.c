/*
 * XREFs of ?SetWindowTheme@CStaticPropertyControl@@W3AGJPBG0@Z @ 0x699AD2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStaticPropertyControl::SetWindowTheme(int a1, const WCHAR *a2, const WCHAR *a3)
{
  return CStaticPropertyControl::SetWindowTheme((CStaticPropertyControl *)(a1 - 4), a2, a3);
}
