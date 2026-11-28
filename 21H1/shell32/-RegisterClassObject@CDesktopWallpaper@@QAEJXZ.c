/*
 * XREFs of ?RegisterClassObject@CDesktopWallpaper@@QAEJXZ @ 0x6996C27C
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF (-_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDesktopWallpaper::RegisterClassObject(CDesktopWallpaper *this)
{
  return CoRegisterClassObject(
           &CLSID_DesktopWallpaper,
           this != 0 ? (LPUNKNOWN)this + 2 : 0,
           4u,
           1u,
           (LPDWORD)this + 203);
}
