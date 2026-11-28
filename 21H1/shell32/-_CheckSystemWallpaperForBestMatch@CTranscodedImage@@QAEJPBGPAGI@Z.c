/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QAEJPBGPAGI@Z @ 0x69C8D37C
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z @ 0x69C8F346 (-_TranscodeFile@CTranscodedImage@@IAEJPBG0@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ImageFilepathIsDefaultSystemImage@@YG_NPBG@Z @ 0x69C8C5E4 (-ImageFilepathIsDefaultSystemImage@@YG_NPBG@Z.c)
 */

int __thiscall CTranscodedImage::_CheckSystemWallpaperForBestMatch(
        CTranscodedImage *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  char IsDefaultSystemImage; // al
  HMONITOR v6; // eax
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // ecx
  const WCHAR *v9; // esi
  DWORD FileAttributesW; // eax
  int result; // eax
  size_t v12; // [esp-4h] [ebp-234h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-22Ch]
  tagRECT v14; // [esp+10h] [ebp-220h] BYREF
  WCHAR Dst[262]; // [esp+20h] [ebp-210h] BYREF

  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(a2);
  *((_BYTE *)this + 1437) = IsDefaultSystemImage;
  if ( !IsDefaultSystemImage )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  v6 = MonitorFromPoint(0LL, 1u);
  if ( !v6 )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  GetMonitorRects(&v14, v6, 0, (struct tagRECT *)HIDWORD(v12), (int)v13);
  v7 = v14.bottom - v14.top;
  v8 = v14.right - v14.left;
  if ( v14.right == v14.left || !v7 )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  if ( v8 < v7 )
  {
    if ( v8 <= 0x300 )
    {
      if ( v7 <= 0x400 )
      {
        v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1024.jpg";
        goto LABEL_29;
      }
      if ( v7 <= 0x556 )
      {
        v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1366.jpg";
        goto LABEL_29;
      }
    }
    if ( v8 > 0x4B0 || v7 > 0x780 )
    {
      if ( v8 > 0x640 || (v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1600x2560.jpg", v7 > 0xA00) )
        v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2160x3840.jpg";
    }
    else
    {
      v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1200x1920.jpg";
    }
  }
  else if ( v8 > 0x400 || v7 > 0x300 )
  {
    if ( v8 > 0x556 || v7 > 0x300 )
    {
      if ( v8 <= 0x780 && v7 <= 0x4B0 )
        return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
      if ( v8 > 0xA00 || v7 > 0x640 )
        v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_3840x2160.jpg";
      else
        v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2560x1600.jpg";
    }
    else
    {
      v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1366x768.jpg";
    }
  }
  else
  {
    v9 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1024x768.jpg";
  }
LABEL_29:
  LODWORD(v12) = 520;
  memset(Dst, 0, v12);
  if ( !ExpandEnvironmentStringsW(v9, Dst, 0x104u) )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  FileAttributesW = GetFileAttributesW(Dst);
  if ( FileAttributesW == -1 )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  if ( (FileAttributesW & 0x10) != 0 )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  result = StringCchCopyW(260, (char *)a3, Dst, HIDWORD(v12), v13);
  if ( result < 0 )
    return StringCchCopyW(260, (char *)a3, a2, HIDWORD(v12), v13);
  return result;
}
