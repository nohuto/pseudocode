/*
 * XREFs of sub_1800085C4 @ 0x1800085C4
 * Callers:
 *     sub_1800079E0 @ 0x1800079E0 (sub_1800079E0.c)
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 *     sub_180008510 @ 0x180008510 (sub_180008510.c)
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 *     sub_1802F26D0 @ 0x1802F26D0 (sub_1802F26D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800085C4(__int64 a1)
{
  int ImageWidth; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImageWidth = GdipGetImageWidth(*(_QWORD *)(a1 + 8), &v4);
  if ( ImageWidth )
    *(_DWORD *)(a1 + 16) = ImageWidth;
  return v4;
}
