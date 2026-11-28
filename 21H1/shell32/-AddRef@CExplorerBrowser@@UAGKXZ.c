/*
 * XREFs of ?AddRef@CExplorerBrowser@@UAGKXZ @ 0x69901450
 * Callers:
 *     ?_OnDeactivate@CDefView@@AAEHXZ @ 0x69901329 (-_OnDeactivate@CDefView@@AAEHXZ.c)
 *     ?AddRef@CExplorerBrowser@@W3AGKXZ @ 0x699AAE60 (-AddRef@CExplorerBrowser@@W3AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@W7AGKXZ @ 0x699AAE70 (-AddRef@CExplorerBrowser@@W7AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBA@AGKXZ @ 0x699AAE80 (-AddRef@CExplorerBrowser@@WBA@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBE@AGKXZ @ 0x699AAE90 (-AddRef@CExplorerBrowser@@WBE@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBI@AGKXZ @ 0x699AAEA0 (-AddRef@CExplorerBrowser@@WBI@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDA@AGKXZ @ 0x699AAEB0 (-AddRef@CExplorerBrowser@@WDA@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDI@AGKXZ @ 0x699AAEC0 (-AddRef@CExplorerBrowser@@WDI@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDM@AGKXZ @ 0x699AAED0 (-AddRef@CExplorerBrowser@@WDM@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WEA@AGKXZ @ 0x699AAEE0 (-AddRef@CExplorerBrowser@@WEA@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WEE@AGKXZ @ 0x699AAEF0 (-AddRef@CExplorerBrowser@@WEE@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WEI@AGKXZ @ 0x699AAF00 (-AddRef@CExplorerBrowser@@WEI@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WEM@AGKXZ @ 0x699AAF10 (-AddRef@CExplorerBrowser@@WEM@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WFA@AGKXZ @ 0x699AAF20 (-AddRef@CExplorerBrowser@@WFA@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WFE@AGKXZ @ 0x699AAF30 (-AddRef@CExplorerBrowser@@WFE@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WFI@AGKXZ @ 0x699AAF40 (-AddRef@CExplorerBrowser@@WFI@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WFM@AGKXZ @ 0x699AAF50 (-AddRef@CExplorerBrowser@@WFM@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGA@AGKXZ @ 0x699AAF60 (-AddRef@CExplorerBrowser@@WGA@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGE@AGKXZ @ 0x699AAF70 (-AddRef@CExplorerBrowser@@WGE@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGI@AGKXZ @ 0x699AAF80 (-AddRef@CExplorerBrowser@@WGI@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGM@AGKXZ @ 0x699AAF90 (-AddRef@CExplorerBrowser@@WGM@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHA@AGKXZ @ 0x699AAFA0 (-AddRef@CExplorerBrowser@@WHA@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHE@AGKXZ @ 0x699AAFB0 (-AddRef@CExplorerBrowser@@WHE@AGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WM@AGKXZ @ 0x699AAFC0 (-AddRef@CExplorerBrowser@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 31);
}
