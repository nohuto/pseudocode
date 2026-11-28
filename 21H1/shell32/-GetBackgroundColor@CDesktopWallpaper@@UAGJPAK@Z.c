/*
 * XREFs of ?GetBackgroundColor@CDesktopWallpaper@@UAGJPAK@Z @ 0x69C88500
 * Callers:
 *     ?_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A750 (-_WriteOptions@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDesktopWallpaper::GetBackgroundColor(CDesktopWallpaper *this, unsigned int *a2)
{
  int result; // eax
  int v3; // eax
  DWORD SysColor; // eax

  result = -2147467261;
  if ( a2 )
  {
    v3 = *((_DWORD *)this + 194);
    if ( v3 && (*(_BYTE *)v3 & 2) != 0 )
      SysColor = *(_DWORD *)(v3 + 16);
    else
      SysColor = GetSysColor(1);
    *a2 = SysColor;
    return 0;
  }
  return result;
}
