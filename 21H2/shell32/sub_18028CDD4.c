/*
 * XREFs of sub_18028CDD4 @ 0x18028CDD4
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 *     sub_18028E100 @ 0x18028E100 (sub_18028E100.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18028CDD4(__int64 a1)
{
  BOOL result; // eax

  CloseThemeData(*(HTHEME *)(a1 + 72));
  result = DeleteObject(*(HGDIOBJ *)(a1 + 80));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
