/*
 * XREFs of ?Release@CExplorerBrowser@@UAGKXZ @ 0x69901420
 * Callers:
 *     _CExplorerBrowser_CreateInstance@12 @ 0x69900960 (_CExplorerBrowser_CreateInstance@12.c)
 *     ?_OnDeactivate@CDefView@@AAEHXZ @ 0x69901329 (-_OnDeactivate@CDefView@@AAEHXZ.c)
 *     ?Release@CExplorerBrowser@@W3AGKXZ @ 0x699AB230 (-Release@CExplorerBrowser@@W3AGKXZ.c)
 *     ?Release@CExplorerBrowser@@W7AGKXZ @ 0x699AB240 (-Release@CExplorerBrowser@@W7AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WBA@AGKXZ @ 0x699AB250 (-Release@CExplorerBrowser@@WBA@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WBE@AGKXZ @ 0x699AB260 (-Release@CExplorerBrowser@@WBE@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WBI@AGKXZ @ 0x699AB270 (-Release@CExplorerBrowser@@WBI@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WDA@AGKXZ @ 0x699AB280 (-Release@CExplorerBrowser@@WDA@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WDI@AGKXZ @ 0x699AB290 (-Release@CExplorerBrowser@@WDI@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WDM@AGKXZ @ 0x699AB2A0 (-Release@CExplorerBrowser@@WDM@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WEA@AGKXZ @ 0x699AB2B0 (-Release@CExplorerBrowser@@WEA@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WEE@AGKXZ @ 0x699AB2C0 (-Release@CExplorerBrowser@@WEE@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WEI@AGKXZ @ 0x699AB2D0 (-Release@CExplorerBrowser@@WEI@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WEM@AGKXZ @ 0x699AB2E0 (-Release@CExplorerBrowser@@WEM@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WFA@AGKXZ @ 0x699AB2F0 (-Release@CExplorerBrowser@@WFA@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WFE@AGKXZ @ 0x699AB300 (-Release@CExplorerBrowser@@WFE@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WFI@AGKXZ @ 0x699AB310 (-Release@CExplorerBrowser@@WFI@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WFM@AGKXZ @ 0x699AB320 (-Release@CExplorerBrowser@@WFM@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WGA@AGKXZ @ 0x699AB330 (-Release@CExplorerBrowser@@WGA@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WGE@AGKXZ @ 0x699AB340 (-Release@CExplorerBrowser@@WGE@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WGI@AGKXZ @ 0x699AB350 (-Release@CExplorerBrowser@@WGI@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WGM@AGKXZ @ 0x699AB360 (-Release@CExplorerBrowser@@WGM@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WHA@AGKXZ @ 0x699AB370 (-Release@CExplorerBrowser@@WHA@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WHE@AGKXZ @ 0x699AB380 (-Release@CExplorerBrowser@@WHE@AGKXZ.c)
 *     ?Release@CExplorerBrowser@@WM@AGKXZ @ 0x699AB390 (-Release@CExplorerBrowser@@WM@AGKXZ.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z @ 0x69AB1FA0 (-s_NavigationWndProc@CExplorerBrowser@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z @ 0x69AB20E0 (-v_WndProc@CExplorerBrowser@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??_GCExplorerBrowser@@EAEPAXI@Z @ 0x69902F40 (--_GCExplorerBrowser@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CExplorerBrowser::Release(CExplorerBrowser *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v1 && this != (CExplorerBrowser *)8 )
    CExplorerBrowser::`scalar deleting destructor'((CExplorerBrowser *)((char *)this - 8), 1);
  return v1;
}
