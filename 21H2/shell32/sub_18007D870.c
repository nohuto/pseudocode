/*
 * XREFs of sub_18007D870 @ 0x18007D870
 * Callers:
 *     sub_18007E32C @ 0x18007E32C (sub_18007E32C.c)
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 *     sub_180213B8C @ 0x180213B8C (sub_180213B8C.c)
 *     sub_18043D3E0 @ 0x18043D3E0 (sub_18043D3E0.c)
 *     sub_18047E9E0 @ 0x18047E9E0 (sub_18047E9E0.c)
 * Callees:
 *     sub_18007D8A0 @ 0x18007D8A0 (sub_18007D8A0.c)
 */

const WCHAR *__fastcall sub_18007D870(_BYTE *a1)
{
  const WCHAR *result; // rax

  sub_18007D8A0();
  result = &pszStart;
  if ( !a1[9] )
    return *(const WCHAR **)a1;
  return result;
}
