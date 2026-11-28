/*
 * XREFs of ??_EHideWallpaperIconsObject@@UAEPAXI@Z @ 0x103CF590
 * Callers:
 *     <none>
 * Callees:
 *     ??1HideWallpaperIconsObject@@UAE@XZ @ 0x103CF543 (--1HideWallpaperIconsObject@@UAE@XZ.c)
 */

HideWallpaperIconsObject *__thiscall HideWallpaperIconsObject::`vector deleting destructor'(
        HideWallpaperIconsObject *this,
        char a2)
{
  HideWallpaperIconsObject::~HideWallpaperIconsObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
