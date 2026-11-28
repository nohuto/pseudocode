/*
 * XREFs of sub_1801FCAE0 @ 0x1801FCAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 *     sub_1801FC7F4 @ 0x1801FC7F4 (sub_1801FC7F4.c)
 */

__int64 __fastcall sub_1801FCAE0(WCHAR *a1, int a2, __int64 a3, __int64 a4)
{
  LONG_PTR v7; // rax
  __int64 v8; // r9

  v7 = sub_1801FC7F4((HWND)a1, a2, a4);
  return sub_1801FBD0C(v7, a1, a2, v8, a4);
}
