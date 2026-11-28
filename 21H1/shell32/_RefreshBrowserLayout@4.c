/*
 * XREFs of _RefreshBrowserLayout@4 @ 0x69AAEBF0
 * Callers:
 *     ?ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z @ 0x69CA4218 (-ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 */

HRESULT __stdcall RefreshBrowserLayout(IUnknown *punk)
{
  HRESULT v1; // esi
  _DWORD v3[2]; // [esp+4h] [ebp-18h] BYREF
  _DWORD v4[2]; // [esp+Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-8h] BYREF

  v1 = SHGetIDListFromObject(punk, &ppidl);
  if ( v1 >= 0 )
  {
    v4[1] = 0;
    v4[0] = ppidl;
    v3[0] = _RefreshView;
    v3[1] = v4;
    v1 = EnumShellBrowsers(RunWindowCallback, v3);
    CoTaskMemFree(ppidl);
  }
  return v1;
}
