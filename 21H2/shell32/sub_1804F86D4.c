/*
 * XREFs of sub_1804F86D4 @ 0x1804F86D4
 * Callers:
 *     sub_1804F8260 @ 0x1804F8260 (sub_1804F8260.c)
 *     sub_1804F85D0 @ 0x1804F85D0 (sub_1804F85D0.c)
 * Callees:
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     SHELL32_901 @ 0x1804D1480 (SHELL32_901.c)
 */

signed int __fastcall sub_1804F86D4(__int64 a1, char a2)
{
  bool v4; // bl
  signed int result; // eax

  v4 = 0;
  if ( !SHELL32_901(4, 0LL) )
    v4 = SHELL32_901(2, 0LL) >= 0;
  sub_1800B7BAC(a1 + 48, a2, 0);
  result = SHELL32_901(7, 0LL);
  if ( v4 )
    return SHELL32_901(3, *(unsigned int *)(a1 + 1080));
  return result;
}
