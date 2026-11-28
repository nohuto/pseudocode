/*
 * XREFs of sub_18037E160 @ 0x18037E160
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 *     sub_18037D320 @ 0x18037D320 (sub_18037D320.c)
 */

__int64 __fastcall sub_18037E160(__int64 a1)
{
  const ITEMIDLIST *v2; // rax
  __int64 v3; // r9

  v2 = (const ITEMIDLIST *)sub_18037D320(*(_QWORD *)(a1 + 88));
  return sub_1801EF324(*(LPCWSTR *)(a1 + 56), *(_QWORD *)(a1 + 40), v2, v3, (__int64)"cleanup");
}
