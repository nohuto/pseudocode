/*
 * XREFs of sub_1804E52B0 @ 0x1804E52B0
 * Callers:
 *     sub_1804E86E4 @ 0x1804E86E4 (sub_1804E86E4.c)
 * Callees:
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1801218E4 @ 0x1801218E4 (sub_1801218E4.c)
 */

HSTRING_HEADER *__fastcall sub_1804E52B0(HSTRING_HEADER *hstringHeader, PCWSTR sourceString, unsigned int a3)
{
  UINT32 v6; // eax

  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v6 = sub_1801218E4(a3);
  sub_180059270(hstringHeader, sourceString, v6, a3);
  return hstringHeader;
}
