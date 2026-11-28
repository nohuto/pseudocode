/*
 * XREFs of ?SetWindowTheme@CPropertyControlBase@@W3AGJPBG0@Z @ 0x699A8820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyControlBase::SetWindowTheme(int a1, const WCHAR *a2, const WCHAR *a3)
{
  return CPropertyControlBase::SetWindowTheme((CPropertyControlBase *)(a1 - 4), a2, a3);
}
