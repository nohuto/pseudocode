/*
 * XREFs of sub_1801FC840 @ 0x1801FC840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F6984 @ 0x1801F6984 (sub_1801F6984.c)
 *     sub_1801FC7F4 @ 0x1801FC7F4 (sub_1801FC7F4.c)
 */

_BOOL8 __fastcall sub_1801FC840(HWND a1, int a2, __int64 a3, __int64 a4)
{
  LONG_PTR v7; // rax
  __int64 v8; // r9

  v7 = sub_1801FC7F4(a1, a2, a4);
  return sub_1801F6984(v7, a1, a2, v8, a4);
}
