/*
 * XREFs of sub_1804F0910 @ 0x1804F0910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804EFFE4 @ 0x1804EFFE4 (sub_1804EFFE4.c)
 *     sub_1804F078C @ 0x1804F078C (sub_1804F078C.c)
 */

HWND __fastcall sub_1804F0910(__int64 a1, HWND a2, int *a3)
{
  __int64 v3; // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // r9
  __int64 v9; // [rsp+30h] [rbp-28h]

  v3 = a1 + 112;
  if ( !a1 )
    v3 = 176LL;
  v6 = sub_1804EFFE4(a1, (__int64)&unk_1806FFE90, (_QWORD *)(v3 + 56));
  return sub_1804F078C(v3, a2, a3, v7, 0x56000000u, 0, v9, v6);
}
