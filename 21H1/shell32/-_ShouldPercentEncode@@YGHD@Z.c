/*
 * XREFs of ?_ShouldPercentEncode@@YGHD@Z @ 0x69CB957C
 * Callers:
 *     _WideStrToUrlEncode@12 @ 0x69CB99A3 (_WideStrToUrlEncode@12.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _ShouldPercentEncode(char a1)
{
  return (a1 < 65 || a1 > 90) && (a1 < 97 || a1 > 122) && (a1 < 48 || a1 > 57) && a1 != 32;
}
