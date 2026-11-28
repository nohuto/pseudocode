/*
 * XREFs of sub_180539240 @ 0x180539240
 * Callers:
 *     SHELL32_GetDPIAdjustedLogicalSize_0 @ 0x1800696EC (SHELL32_GetDPIAdjustedLogicalSize_0.c)
 *     sub_1803250F0 @ 0x1803250F0 (sub_1803250F0.c)
 *     sub_18032FA6C @ 0x18032FA6C (sub_18032FA6C.c)
 *     sub_1803301F4 @ 0x1803301F4 (sub_1803301F4.c)
 *     sub_1803303F8 @ 0x1803303F8 (sub_1803303F8.c)
 * Callees:
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 */

_BOOL8 __fastcall sub_180539240(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  sub_18007A4D0(a1, &v2, 0LL);
  return v2 != 96;
}
