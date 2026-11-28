/*
 * XREFs of ?GetWindow@CCommandModuleSite@@UAGJPAPAUHWND__@@@Z @ 0x69B61220
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 */

HRESULT __stdcall CCommandModuleSite::GetWindow(IUnknown **this, HWND *a2)
{
  return IUnknown_GetParentWindow(*(this - 2), a2);
}
