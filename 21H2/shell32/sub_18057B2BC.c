/*
 * XREFs of sub_18057B2BC @ 0x18057B2BC
 * Callers:
 *     sub_18041015C @ 0x18041015C (sub_18041015C.c)
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 *     sub_18048FC34 @ 0x18048FC34 (sub_18048FC34.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 * Callees:
 *     sub_18057B2E0 @ 0x18057B2E0 (sub_18057B2E0.c)
 */

__int64 sub_18057B2BC(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_18057B2E0(a1, a2, a3, (__int64 *)va);
}
