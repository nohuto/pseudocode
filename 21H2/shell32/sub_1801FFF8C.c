/*
 * XREFs of sub_1801FFF8C @ 0x1801FFF8C
 * Callers:
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 *     sub_18014B380 @ 0x18014B380 (sub_18014B380.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     WindowsCreateStringReference @ 0x180115DEB (WindowsCreateStringReference.c)
 */

HSTRING *__fastcall sub_1801FFF8C(HSTRING *string, PCWSTR sourceString)
{
  __int64 v3; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( sourceString[v3] );
  WindowsCreateStringReference(sourceString, v3, (HSTRING_HEADER *)(string + 1), string);
  return string;
}
