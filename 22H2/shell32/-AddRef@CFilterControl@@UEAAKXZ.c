/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800DCBF0
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x180152B60 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180152B70 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x1801535C0 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x1801535D0 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
