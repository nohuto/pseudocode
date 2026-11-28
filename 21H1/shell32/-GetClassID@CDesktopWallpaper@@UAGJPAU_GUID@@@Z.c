/*
 * XREFs of ?GetClassID@CDesktopWallpaper@@UAGJPAU_GUID@@@Z @ 0x69C88540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDesktopWallpaper::GetClassID(CDesktopWallpaper *this, struct _GUID *a2)
{
  int result; // eax

  result = -2147467261;
  if ( a2 )
  {
    result = 0;
    *a2 = CLSID_DesktopWallpaper;
  }
  return result;
}
