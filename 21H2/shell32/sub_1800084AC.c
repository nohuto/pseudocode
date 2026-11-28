/*
 * XREFs of sub_1800084AC @ 0x1800084AC
 * Callers:
 *     sub_180008480 @ 0x180008480 (sub_180008480.c)
 *     sub_1802F1930 @ 0x1802F1930 (sub_1802F1930.c)
 *     sub_1802F1C50 @ 0x1802F1C50 (sub_1802F1C50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800084AC(__int64 a1)
{
  int ImageFlags; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageFlags = GdipGetImageFlags(*(_QWORD *)(a1 + 8), &v4);
  if ( ImageFlags )
    *(_DWORD *)(a1 + 16) = ImageFlags;
  return v4;
}
