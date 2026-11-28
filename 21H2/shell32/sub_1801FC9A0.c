/*
 * XREFs of sub_1801FC9A0 @ 0x1801FC9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F8B90 @ 0x1801F8B90 (sub_1801F8B90.c)
 *     sub_1801FC7F4 @ 0x1801FC7F4 (sub_1801FC7F4.c)
 */

__int64 __fastcall sub_1801FC9A0(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  LONG_PTR v8; // rax

  v8 = sub_1801FC7F4(hWnd, a2, a4);
  return sub_1801F8B90(v8, hWnd, a2, a3, a4);
}
