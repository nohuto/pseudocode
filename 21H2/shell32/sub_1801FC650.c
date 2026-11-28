/*
 * XREFs of sub_1801FC650 @ 0x1801FC650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F2B40 @ 0x1801F2B40 (sub_1801F2B40.c)
 *     sub_1801FC7F4 @ 0x1801FC7F4 (sub_1801FC7F4.c)
 */

__int64 __fastcall sub_1801FC650(HWND a1, __int64 a2, __int16 a3, __int64 a4)
{
  int v6; // esi
  __int64 v8; // rax

  v6 = a2;
  v8 = sub_1801FC7F4(a1, a2, a4);
  return sub_1801F2B40(v8, a1, v6, a3, a4);
}
