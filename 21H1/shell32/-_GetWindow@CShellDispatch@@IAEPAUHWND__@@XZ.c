/*
 * XREFs of ?_GetWindow@CShellDispatch@@IAEPAUHWND__@@XZ @ 0x69CCAA07
 * Callers:
 *     ?BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CC9900 (-BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __thiscall CShellDispatch::_GetWindow(IUnknown **this)
{
  HWND phwnd; // [esp+0h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  phwnd = 0;
  if ( IUnknown_QueryService(this[9], &IID_IShellBrowser, &_GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return phwnd;
}
