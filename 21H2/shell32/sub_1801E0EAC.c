/*
 * XREFs of sub_1801E0EAC @ 0x1801E0EAC
 * Callers:
 *     sub_180125A34 @ 0x180125A34 (sub_180125A34.c)
 *     sub_1801E1560 @ 0x1801E1560 (sub_1801E1560.c)
 *     sub_1801E16B0 @ 0x1801E16B0 (sub_1801E16B0.c)
 *     sub_180297C50 @ 0x180297C50 (sub_180297C50.c)
 *     sub_18041287C @ 0x18041287C (sub_18041287C.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 * Callees:
 *     sub_1801E0F08 @ 0x1801E0F08 (sub_1801E0F08.c)
 */

__int64 sub_1801E0EAC(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1801E0F08(a1, a2, (__int64 *)va);
}
