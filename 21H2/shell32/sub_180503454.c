/*
 * XREFs of sub_180503454 @ 0x180503454
 * Callers:
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_180505BDC @ 0x180505BDC (sub_180505BDC.c)
 * Callees:
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1805022F8 @ 0x1805022F8 (sub_1805022F8.c)
 */

__int64 __fastcall sub_180503454(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  char v6; // al
  HMONITOR v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  const WCHAR *v10; // rbx
  DWORD FileAttributesW; // eax
  __int64 result; // rax
  tagRECT pt; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-D0h] BYREF

  v6 = sub_1805022F8(a2);
  *(_BYTE *)(a1 + 1477) = v6;
  if ( !v6 )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  *(_QWORD *)&pt.left = 0LL;
  v7 = MonitorFromPoint(0LL, 1u);
  if ( !v7 )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  sub_180087780(v7, &pt, 0);
  v8 = pt.bottom - pt.top;
  v9 = pt.right - pt.left;
  if ( pt.right == pt.left || !v8 )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  if ( v9 < v8 )
  {
    if ( v9 <= 0x300 )
    {
      if ( v8 <= 0x400 )
      {
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1024.jpg";
        goto LABEL_29;
      }
      if ( v8 <= 0x556 )
      {
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_768x1366.jpg";
        goto LABEL_29;
      }
    }
    if ( v9 > 0x4B0 || v8 > 0x780 )
    {
      if ( v9 > 0x640 || (v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1600x2560.jpg", v8 > 0xA00) )
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2160x3840.jpg";
    }
    else
    {
      v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1200x1920.jpg";
    }
  }
  else if ( v9 > 0x400 || v8 > 0x300 )
  {
    if ( v9 > 0x556 || v8 > 0x300 )
    {
      if ( v9 <= 0x780 && v8 <= 0x4B0 )
        return sub_180092E30(a3, 260LL, (__int64)a2);
      if ( v9 > 0xA00 || v8 > 0x640 )
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_3840x2160.jpg";
      else
        v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_2560x1600.jpg";
    }
    else
    {
      v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1366x768.jpg";
    }
  }
  else
  {
    v10 = L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1024x768.jpg";
  }
LABEL_29:
  memset(Dst, 0, 0x208uLL);
  if ( !ExpandEnvironmentStringsW(v10, Dst, 0x104u) )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  FileAttributesW = GetFileAttributesW(Dst);
  if ( FileAttributesW == -1 )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  if ( (FileAttributesW & 0x10) != 0 )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  result = sub_180092E30(a3, 260LL, (__int64)Dst);
  if ( (int)result < 0 )
    return sub_180092E30(a3, 260LL, (__int64)a2);
  return result;
}
