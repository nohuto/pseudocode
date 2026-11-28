/*
 * XREFs of ?ImageFilepathIsDefaultSystemImage@@YG_NPBG@Z @ 0x69C8C5E4
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z @ 0x69C8D37C (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall ImageFilepathIsDefaultSystemImage(const WCHAR *this)
{
  char v2; // bl
  WCHAR Dst[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", Dst, 0x104u) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(this, -1, Dst, -1, 1) != 2 )
    return 0;
  return v2;
}
