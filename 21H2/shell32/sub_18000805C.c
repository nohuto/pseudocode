/*
 * XREFs of sub_18000805C @ 0x18000805C
 * Callers:
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 *     sub_1802F1870 @ 0x1802F1870 (sub_1802F1870.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000805C(__int64 a1)
{
  int ImagePixelFormat; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  ImagePixelFormat = GdipGetImagePixelFormat(*(_QWORD *)(a1 + 8), &v4);
  if ( ImagePixelFormat )
    *(_DWORD *)(a1 + 16) = ImagePixelFormat;
  return v4;
}
