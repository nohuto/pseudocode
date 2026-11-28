/*
 * XREFs of ?AddRef@CDesktopBrowser@@UAGKXZ @ 0x69912690
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?AddRef@CDesktopBrowser@@W3AGKXZ @ 0x699B3150 (-AddRef@CDesktopBrowser@@W3AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@W7AGKXZ @ 0x699B3160 (-AddRef@CDesktopBrowser@@W7AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@AGKXZ @ 0x699B3170 (-AddRef@CDesktopBrowser@@WBA@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBE@AGKXZ @ 0x699B3180 (-AddRef@CDesktopBrowser@@WBE@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@AGKXZ @ 0x699B3190 (-AddRef@CDesktopBrowser@@WBI@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBM@AGKXZ @ 0x699B31A0 (-AddRef@CDesktopBrowser@@WBM@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@AGKXZ @ 0x699B31B0 (-AddRef@CDesktopBrowser@@WCA@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCE@AGKXZ @ 0x699B31C0 (-AddRef@CDesktopBrowser@@WCE@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@AGKXZ @ 0x699B31D0 (-AddRef@CDesktopBrowser@@WCI@AGKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WM@AGKXZ @ 0x699B31E0 (-AddRef@CDesktopBrowser@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDesktopBrowser::AddRef(CDesktopBrowser *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 17);
}
