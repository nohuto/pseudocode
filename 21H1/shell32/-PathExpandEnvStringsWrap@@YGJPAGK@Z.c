/*
 * XREFs of ?PathExpandEnvStringsWrap@@YGJPAGK@Z @ 0x69C92B38
 * Callers:
 *     ?ReadPolicyForWallpaper@@YGHPAGK@Z @ 0x69914D3C (-ReadPolicyForWallpaper@@YGHPAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75530 (-SetWallpaper@CActiveDesktop@@UAGJPBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69C757F3 (-_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PathExpandEnvStringsWrap(unsigned __int16 *a1, unsigned int a2)
{
  int v4; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  unsigned int v7; // [esp+0h] [ebp-218h]
  unsigned int v8; // [esp+4h] [ebp-214h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-214h]
  unsigned __int16 v10[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v4 = StringCchCopyNW(a1, a2, v6, v8);
  if ( v4 >= 0 && !SHExpandEnvironmentStringsW(v10, a1, a2) )
    return StringCchCopyW(a2, (char *)a1, v10, v7, v9);
  return v4;
}
