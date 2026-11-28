/*
 * XREFs of sub_1804D071C @ 0x1804D071C
 * Callers:
 *     sub_1804C2F40 @ 0x1804C2F40 (sub_1804C2F40.c)
 *     sub_1804C3010 @ 0x1804C3010 (sub_1804C3010.c)
 *     sub_1804C3190 @ 0x1804C3190 (sub_1804C3190.c)
 *     sub_1804C3270 @ 0x1804C3270 (sub_1804C3270.c)
 *     sub_1804C32A0 @ 0x1804C32A0 (sub_1804C32A0.c)
 *     sub_1804C3310 @ 0x1804C3310 (sub_1804C3310.c)
 *     sub_1804C33D8 @ 0x1804C33D8 (sub_1804C33D8.c)
 *     sub_1804C3610 @ 0x1804C3610 (sub_1804C3610.c)
 *     sub_1804CF834 @ 0x1804CF834 (sub_1804CF834.c)
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_1804D071C(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND v4; // rcx
  signed int result; // eax

  v4 = *(HWND *)(a1 + 40);
  result = -2147418113;
  if ( v4 )
  {
    if ( PostMessageW(v4, a2, a3, a4) )
      return 0;
    else
      return sub_1800B4744();
  }
  return result;
}
