/*
 * XREFs of ?IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3C4B
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD3DA0 (-OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 * Callees:
 *     _SHActivateContext@4 @ 0x69952993 (_SHActivateContext@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUrlSchemeFromPidl@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3BF6 (-GetUrlSchemeFromPidl@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

BOOL __fastcall IsLinkSafe(HWND a1, const ITEMIDLIST *a2)
{
  BOOL v3; // esi
  UINT UrlSchemeFromPidl; // eax
  ULONG_PTR v6; // [esp-4h] [ebp-424h]
  ULONG_PTR ulCookie[65]; // [esp+8h] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+214h] [ebp-20Ch] BYREF

  v3 = 1;
  UrlSchemeFromPidl = GetUrlSchemeFromPidl(a2);
  if ( UrlSchemeFromPidl == 15 || UrlSchemeFromPidl == 16 )
  {
    LoadStringW(g_hinst, 0x105Du, Buffer, 260);
    LoadStringW(g_hinst, 0x105Eu, (LPWSTR)ulCookie + 2, 260);
    LODWORD(ulCookie[0]) = 0;
    SHActivateContext(ulCookie);
    v3 = _ShellMessageBoxW(g_hinst, a1, (LPCWSTR)ulCookie + 2, Buffer, 0x134u) == 6;
    if ( LODWORD(ulCookie[0]) )
    {
      LODWORD(v6) = ulCookie[0];
      DeactivateActCtx(0, v6);
    }
  }
  return v3;
}
