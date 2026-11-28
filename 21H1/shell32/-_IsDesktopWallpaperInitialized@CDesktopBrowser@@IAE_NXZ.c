/*
 * XREFs of ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IAE_NXZ @ 0x69C65FDC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CDesktopBrowser::_IsDesktopWallpaperInitialized(CDesktopBrowser *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 62);
  return v1 && *(_BYTE *)(v1 + 821);
}
