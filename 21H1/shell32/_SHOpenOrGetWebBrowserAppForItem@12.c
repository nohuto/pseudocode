/*
 * XREFs of _SHOpenOrGetWebBrowserAppForItem@12 @ 0x69A7555F
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 */

HRESULT __fastcall SHOpenOrGetWebBrowserAppForItem(int StackCookie, IUnknown *punk, _DWORD *a3)
{
  HRESULT WebBrowserApp; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  *a3 = 0;
  WebBrowserApp = SHGetIDListFromObject(punk, &ppidl);
  if ( WebBrowserApp >= 0 )
  {
    WebBrowserApp = SHOpenOrGetWebBrowserApp(1, &ppidl->mkid.cb, a3);
    CoTaskMemFree(ppidl);
  }
  return WebBrowserApp;
}
