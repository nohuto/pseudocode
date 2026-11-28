/*
 * XREFs of ??1HideWallpaperIconsObject@@UAE@XZ @ 0x103CF543
 * Callers:
 *     ??_EHideWallpaperIconsObject@@UAEPAXI@Z @ 0x103CF590 (--_EHideWallpaperIconsObject@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall HideWallpaperIconsObject::~HideWallpaperIconsObject(HideWallpaperIconsObject *this)
{
  bool v2; // zf
  HWND ShellWindow; // eax
  LPARAM v4; // [esp+0h] [ebp-1Ch]

  v2 = *((_BYTE *)this + 12) == 0;
  *(_DWORD *)this = &HideWallpaperIconsObject::`vftable';
  if ( !v2 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x52Cu, 0xDuLL, v4);
  }
  *((_DWORD *)this + 2) = -1073741823;
}
