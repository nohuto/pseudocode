/*
 * XREFs of sub_1804248CC @ 0x1804248CC
 * Callers:
 *     sub_180425FE0 @ 0x180425FE0 (sub_180425FE0.c)
 *     sub_18042729C @ 0x18042729C (sub_18042729C.c)
 * Callees:
 *     sub_180205764 @ 0x180205764 (sub_180205764.c)
 */

__int64 __fastcall sub_1804248CC(_QWORD *a1, __int64 a2, ULONG a3, ULONG *a4)
{
  int v5; // eax
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v5 = *(_DWORD *)(a2 + 16);
  v8 = *(_OWORD *)a2;
  v9 = v5;
  result = sub_180205764(a1, &v8, a4);
  if ( (_DWORD)result == -2147023728 )
  {
    *a4 = a3;
    return 0LL;
  }
  return result;
}
