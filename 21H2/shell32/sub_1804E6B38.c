/*
 * XREFs of sub_1804E6B38 @ 0x1804E6B38
 * Callers:
 *     sub_1804E7A00 @ 0x1804E7A00 (sub_1804E7A00.c)
 *     pfnwa @ 0x1805A4DB0 (pfnwa.c)
 * Callees:
 *     sub_1800D1978 @ 0x1800D1978 (sub_1800D1978.c)
 */

__int64 __fastcall sub_1804E6B38(int a1, int a2, int a3, int a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_1800D1978(a1, a2, a3, 0, 0LL, retaddr, 3, a4);
}
