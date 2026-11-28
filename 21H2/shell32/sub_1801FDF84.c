/*
 * XREFs of sub_1801FDF84 @ 0x1801FDF84
 * Callers:
 *     SHELL32_213 @ 0x1801FE7D0 (SHELL32_213.c)
 *     sub_180252200 @ 0x180252200 (sub_180252200.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 *     sub_1802DB070 @ 0x1802DB070 (sub_1802DB070.c)
 *     pfn @ 0x1803443A0 (pfn.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_18047A0F0 @ 0x18047A0F0 (sub_18047A0F0.c)
 * Callees:
 *     sub_180005C84 @ 0x180005C84 (sub_180005C84.c)
 *     sub_18004A92C @ 0x18004A92C (sub_18004A92C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1801FDF84(__int64 *a1, HWND a2, tagPOINT *a3)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    sub_18004A92C();
    result = sub_180005C84(a1, word_180701ADC, a3, 8u);
    if ( result >= 0 )
      return result;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( !a2 )
    return GetCursorPos(a3);
  result = GetWindowRect(a2, &Rect);
  if ( result )
  {
    a3->x = Rect.left;
    result = Rect.top;
    a3->y = Rect.top;
  }
  return result;
}
