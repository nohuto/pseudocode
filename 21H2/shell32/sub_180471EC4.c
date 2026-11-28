/*
 * XREFs of sub_180471EC4 @ 0x180471EC4
 * Callers:
 *     sub_180470780 @ 0x180470780 (sub_180470780.c)
 *     sub_180471C24 @ 0x180471C24 (sub_180471C24.c)
 * Callees:
 *     sub_180473638 @ 0x180473638 (sub_180473638.c)
 */

__int64 __fastcall sub_180471EC4(_QWORD *a1)
{
  HWND v2; // rcx
  HWND v3; // rcx

  sub_180473638(a1, 0LL);
  v2 = (HWND)a1[229];
  if ( v2 )
  {
    DestroyWindow(v2);
    a1[229] = 0LL;
  }
  v3 = (HWND)a1[228];
  if ( v3 )
  {
    DestroyWindow(v3);
    a1[228] = 0LL;
  }
  return sub_180035558(a1 + 234);
}
