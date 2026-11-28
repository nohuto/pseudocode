/*
 * XREFs of sub_1801DA324 @ 0x1801DA324
 * Callers:
 *     SheChangeDirExW @ 0x1801D9B90 (SheChangeDirExW.c)
 *     sub_1801D9F24 @ 0x1801D9F24 (sub_1801D9F24.c)
 *     sub_1801DA254 @ 0x1801DA254 (sub_1801DA254.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall sub_1801DA324(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_180706090, 0x400u) )
    return &word_180706090;
  else
    return 0LL;
}
