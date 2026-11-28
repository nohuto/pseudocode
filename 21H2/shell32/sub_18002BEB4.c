/*
 * XREFs of sub_18002BEB4 @ 0x18002BEB4
 * Callers:
 *     sub_18002BE78 @ 0x18002BE78 (sub_18002BE78.c)
 *     sub_180216AF0 @ 0x180216AF0 (sub_180216AF0.c)
 *     sub_1802D8720 @ 0x1802D8720 (sub_1802D8720.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_180453CD4 @ 0x180453CD4 (sub_180453CD4.c)
 *     sub_18048116C @ 0x18048116C (sub_18048116C.c)
 *     sub_1804811F4 @ 0x1804811F4 (sub_1804811F4.c)
 * Callees:
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 */

_BOOL8 __fastcall sub_18002BEB4(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_1800C51B0(20LL);
  *a1 = v2;
  return v2 != 0;
}
