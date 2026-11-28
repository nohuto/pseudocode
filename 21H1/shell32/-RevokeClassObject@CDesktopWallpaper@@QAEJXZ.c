/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QAEJXZ @ 0x69979356
 * Callers:
 *     ??1CDesktopWallpaper@@QAE@XZ @ 0x69978F6E (--1CDesktopWallpaper@@QAE@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IAEJXZ @ 0x699791F7 (-_OnDestroy@CDesktopBrowser@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 203);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 203) = 0;
  }
  return result;
}
