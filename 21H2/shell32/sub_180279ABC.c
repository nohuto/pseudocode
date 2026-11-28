/*
 * XREFs of sub_180279ABC @ 0x180279ABC
 * Callers:
 *     sub_180279500 @ 0x180279500 (sub_180279500.c)
 *     sub_180279AF8 @ 0x180279AF8 (sub_180279AF8.c)
 *     sub_180279B70 @ 0x180279B70 (sub_180279B70.c)
 *     sub_180279DCC @ 0x180279DCC (sub_180279DCC.c)
 *     sub_180279E74 @ 0x180279E74 (sub_180279E74.c)
 *     sub_180279ED4 @ 0x180279ED4 (sub_180279ED4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180279ABC(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r10

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
