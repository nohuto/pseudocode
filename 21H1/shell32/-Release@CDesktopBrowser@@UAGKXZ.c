/*
 * XREFs of ?Release@CDesktopBrowser@@UAGKXZ @ 0x698FFB70
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     _SHDesktopMessageLoop@4 @ 0x69955DC0 (_SHDesktopMessageLoop@4.c)
 *     _SHCloseDesktopHandle@4 @ 0x69979610 (_SHCloseDesktopHandle@4.c)
 *     ?Release@CDesktopBrowser@@W3AGKXZ @ 0x699B3290 (-Release@CDesktopBrowser@@W3AGKXZ.c)
 *     ?Release@CDesktopBrowser@@W7AGKXZ @ 0x699B32A0 (-Release@CDesktopBrowser@@W7AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@AGKXZ @ 0x699B32B0 (-Release@CDesktopBrowser@@WBA@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WBE@AGKXZ @ 0x699B32C0 (-Release@CDesktopBrowser@@WBE@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@AGKXZ @ 0x699B32D0 (-Release@CDesktopBrowser@@WBI@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WBM@AGKXZ @ 0x699B32E0 (-Release@CDesktopBrowser@@WBM@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@AGKXZ @ 0x699B32F0 (-Release@CDesktopBrowser@@WCA@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WCE@AGKXZ @ 0x699B3300 (-Release@CDesktopBrowser@@WCE@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@AGKXZ @ 0x699B3310 (-Release@CDesktopBrowser@@WCI@AGKXZ.c)
 *     ?Release@CDesktopBrowser@@WM@AGKXZ @ 0x699B3320 (-Release@CDesktopBrowser@@WM@AGKXZ.c)
 *     ?s_RaisedWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69C67160 (-s_RaisedWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1 (--1CDesktopBrowser@@IAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 17);
  if ( !v1 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    operator delete(this, (const struct std::nothrow_t *)0x1FC);
  }
  return v1;
}
