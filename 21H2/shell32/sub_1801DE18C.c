/*
 * XREFs of sub_1801DE18C @ 0x1801DE18C
 * Callers:
 *     sub_180028714 @ 0x180028714 (sub_180028714.c)
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 *     sub_1800884C0 @ 0x1800884C0 (sub_1800884C0.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_1801DD634 @ 0x1801DD634 (sub_1801DD634.c)
 *     sub_1801E95DC @ 0x1801E95DC (sub_1801E95DC.c)
 *     sub_180259B60 @ 0x180259B60 (sub_180259B60.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_1804234F0 @ 0x1804234F0 (sub_1804234F0.c)
 *     sub_180467630 @ 0x180467630 (sub_180467630.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804E9074 @ 0x1804E9074 (sub_1804E9074.c)
 * Callees:
 *     sub_1801DE118 @ 0x1801DE118 (sub_1801DE118.c)
 */

signed int __fastcall sub_1801DE18C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int result; // eax
  int v5; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  result = sub_1801DE118(0, 0, 0, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
