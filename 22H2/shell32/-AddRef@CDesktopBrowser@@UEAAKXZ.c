/*
 * XREFs of ?AddRef@CDesktopBrowser@@UEAAKXZ @ 0x1800DFE70
 * Callers:
 *     ?AddRef@CDesktopBrowser@@W7EAAKXZ @ 0x18015C1D0 (-AddRef@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x18015C1E0 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x18015C1F0 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x18015C200 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x18015C210 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x18015C220 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x18015C230 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x18015C240 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x18015C250 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x18015C260 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(CDesktopBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 33);
}
