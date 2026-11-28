/*
 * XREFs of sub_1804DDDE8 @ 0x1804DDDE8
 * Callers:
 *     sub_1804DC3F0 @ 0x1804DC3F0 (sub_1804DC3F0.c)
 *     sub_1804DC920 @ 0x1804DC920 (sub_1804DC920.c)
 *     sub_1804DC9E0 @ 0x1804DC9E0 (sub_1804DC9E0.c)
 *     sub_1804DCBCC @ 0x1804DCBCC (sub_1804DCBCC.c)
 * Callees:
 *     sub_1804DF1F0 @ 0x1804DF1F0 (sub_1804DF1F0.c)
 */

__int64 __fastcall sub_1804DDDE8(int a1, int a2, int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1804DF1F0(1, a1, a2, a3, a4);
  if ( !result )
    return sub_1804DF1F0(0, a1, a2, a3, a4);
  return result;
}
