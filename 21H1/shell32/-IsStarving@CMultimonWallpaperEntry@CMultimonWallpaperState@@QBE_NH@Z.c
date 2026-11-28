/*
 * XREFs of ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NH@Z @ 0x69C8C778
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@P.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2)
{
  int v2; // edx
  char v4; // cl
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  unsigned int *pvData; // [esp+4h] [ebp-8h] BYREF

  v2 = `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax;
  if ( !`CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax )
  {
    if ( SHRegGetDWORD(L"Control Panel\\Desktop", HKEY_CURRENT_USER, (const WCHAR *)&stru_69898AA8, &pvData, v6, pvData) < 0
      || (v2 = (int)pvData) == 0 )
    {
      v2 = 4;
    }
    `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax = v2;
  }
  v4 = 0;
  if ( *((_DWORD *)this + 361) >= v2 + a2 - 1 )
    return *((_DWORD *)this + 360) != 0;
  return v4;
}
