/*
 * XREFs of ?_GetTopBrowserWindow@CSFToolbar@@IAEJPAPAUHWND__@@@Z @ 0x69CD9A60
 * Callers:
 *     ?_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z @ 0x69CD88D0 (-_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopBrowserWindow@8 @ 0x69CBD546 (_SHGetTopBrowserWindow@8.c)
 */

HRESULT __thiscall CSFToolbar::_GetTopBrowserWindow(IUnknown *this, HWND *a2)
{
  HRESULT Site; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  Site = IUnknown_GetSite(this, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
  if ( Site >= 0 )
  {
    Site = SHGetTopBrowserWindow((IUnknown *)ppv, (unsigned int)a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return Site;
}
