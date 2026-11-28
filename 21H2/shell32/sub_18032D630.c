/*
 * XREFs of sub_18032D630 @ 0x18032D630
 * Callers:
 *     sub_180325070 @ 0x180325070 (sub_180325070.c)
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 *     sub_18033B39C @ 0x18033B39C (sub_18033B39C.c)
 * Callees:
 *     sub_18032D684 @ 0x18032D684 (sub_18032D684.c)
 */

__int64 __fastcall sub_18032D630(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 155) && !*(_BYTE *)(a1 + 152) || a2 == 1 )
    return sub_18032D684(a1, a2, a3, 15, 0x3FD999999999999ALL, 0x3FB999999999999ALL, 15);
  return result;
}
