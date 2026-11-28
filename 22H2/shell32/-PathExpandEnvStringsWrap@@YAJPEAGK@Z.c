/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1805096C0
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800973EC (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804E3460 (-SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804E37C0 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18008F114 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall PathExpandEnvStringsWrap(char *a1, unsigned int a2)
{
  int v4; // ebx
  char v6[528]; // [rsp+20h] [rbp-238h] BYREF

  v4 = StringCchCopyNW(v6, 260LL, a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW(v6, a1, a2) )
    return (unsigned int)StringCchCopyW(a1, a2, v6);
  return (unsigned int)v4;
}
