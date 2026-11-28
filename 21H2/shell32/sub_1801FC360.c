/*
 * XREFs of sub_1801FC360 @ 0x1801FC360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F14F0 @ 0x1801F14F0 (sub_1801F14F0.c)
 *     sub_1801FC7F4 @ 0x1801FC7F4 (sub_1801FC7F4.c)
 */

__int64 __fastcall sub_1801FC360(HWND a1, __int64 a2, __int16 a3, __int64 a4)
{
  int v6; // esi
  __int64 v8; // rax

  v6 = a2;
  v8 = sub_1801FC7F4(a1, a2, a4);
  return sub_1801F14F0(v8, a1, v6, a3, a4);
}
