/*
 * XREFs of ?GetUrlSchemeFromPidl@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3BF6
 * Callers:
 *     ?IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD3C4B (-IsLinkSafe@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

UINT __thiscall GetUrlSchemeFromPidl(const ITEMIDLIST *this)
{
  int v1; // esi
  unsigned int v3; // [esp+0h] [ebp-1050h]
  WCHAR pcszURL[2084]; // [esp+4h] [ebp-104Ch] BYREF

  v1 = -1;
  if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, this, pcszURL, 0x824u, 0, v3, *(unsigned int **)pcszURL) >= 0 )
    return GetUrlSchemeW(pcszURL);
  return v1;
}
