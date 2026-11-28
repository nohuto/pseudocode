/*
 * XREFs of sub_180079C90 @ 0x180079C90
 * Callers:
 *     sub_18001A280 @ 0x18001A280 (sub_18001A280.c)
 *     sub_18001C130 @ 0x18001C130 (sub_18001C130.c)
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_180078F44 @ 0x180078F44 (sub_180078F44.c)
 *     sub_1800BEBF0 @ 0x1800BEBF0 (sub_1800BEBF0.c)
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_180274DD8 @ 0x180274DD8 (sub_180274DD8.c)
 *     sub_180276480 @ 0x180276480 (sub_180276480.c)
 *     sub_180276504 @ 0x180276504 (sub_180276504.c)
 *     sub_180276AC0 @ 0x180276AC0 (sub_180276AC0.c)
 *     sub_1802BAF0C @ 0x1802BAF0C (sub_1802BAF0C.c)
 *     sub_1802BC314 @ 0x1802BC314 (sub_1802BC314.c)
 *     sub_180323EF8 @ 0x180323EF8 (sub_180323EF8.c)
 *     sub_18032E0F8 @ 0x18032E0F8 (sub_18032E0F8.c)
 *     sub_18032FC7C @ 0x18032FC7C (sub_18032FC7C.c)
 *     sub_1803304A4 @ 0x1803304A4 (sub_1803304A4.c)
 *     sub_180331884 @ 0x180331884 (sub_180331884.c)
 *     sub_180331A08 @ 0x180331A08 (sub_180331A08.c)
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 *     sub_18033D1F0 @ 0x18033D1F0 (sub_18033D1F0.c)
 *     sub_18033D34C @ 0x18033D34C (sub_18033D34C.c)
 *     sub_1803DE4E0 @ 0x1803DE4E0 (sub_1803DE4E0.c)
 *     sub_1804746C0 @ 0x1804746C0 (sub_1804746C0.c)
 *     sub_180484F80 @ 0x180484F80 (sub_180484F80.c)
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 *     sub_18059EA20 @ 0x18059EA20 (sub_18059EA20.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 */

int __fastcall sub_180079C90(__int64 a1, int *a2, int *a3)
{
  int result; // eax
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18007A4D0(a1, &nNumerator, &v7);
  if ( a2 )
  {
    result = MulDiv(*a2, nNumerator, 96);
    *a2 = result;
  }
  if ( a3 )
  {
    result = MulDiv(*a3, v7, 96);
    *a3 = result;
  }
  return result;
}
