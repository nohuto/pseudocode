/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KGJHPAGI@Z @ 0x6992EA12
 * Callers:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD (--0CTranscodedImage@@QAE@H@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SGJPAGI@Z @ 0x6992F4B9 (-s_GetCachePath@CWallpaperRenderer@@SGJPAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CTranscodedImage::_GetTranscodedImagePath@<eax>(
        WCHAR *a1@<edx>,
        int a2@<ecx>,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  HRESULT v7; // esi
  int v8; // eax
  size_t v10; // [esp-8h] [ebp-22Ch]
  size_t v11; // [esp-8h] [ebp-22Ch]
  unsigned __int16 *v12; // [esp+0h] [ebp-224h]
  const WCHAR *v13; // [esp+0h] [ebp-224h]
  unsigned int v14; // [esp+0h] [ebp-224h]
  const WCHAR *v15; // [esp+0h] [ebp-224h]
  unsigned int v16; // [esp+4h] [ebp-220h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-220h]
  WCHAR pszPath[260]; // [esp+Ch] [ebp-218h] BYREF
  unsigned __int16 v19[6]; // [esp+214h] [ebp-10h] BYREF

  v7 = -2147467259;
  if ( CWallpaperRenderer::s_GetCachePath(v12, v16) >= 0 )
  {
    HIDWORD(v10) = L"Transcoded";
    LODWORD(v10) = 260;
    v7 = PathCchAppend(pszPath, v10, v13);
    if ( v7 >= 0 )
    {
      if ( a2 < 0 )
      {
        v8 = StringCchCatW(L"Wallpaper", v14, v17);
      }
      else
      {
        v7 = StringCchPrintfW(v19, 5u, L"_%3.3d", a2);
        if ( v7 < 0 )
          return v7;
        v8 = StringCchCatW(v19, v14, v17);
      }
      v7 = v8;
      if ( v8 >= 0 )
      {
        HIDWORD(v11) = pszPath;
        LODWORD(v11) = 260;
        return PathCchCanonicalize(a1, v11, v15);
      }
    }
  }
  return v7;
}
