/*
 * XREFs of ?GetWindow@CSafeServiceSite@@UAGJPAPAUHWND__@@@Z @ 0x6996BD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSafeServiceSite::GetWindow(IUnknown **this, HWND *phwnd)
{
  return IUnknown_GetWindow(this[2], phwnd);
}
