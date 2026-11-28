/*
 * XREFs of sub_180382380 @ 0x180382380
 * Callers:
 *     sub_180382C60 @ 0x180382C60 (sub_180382C60.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803819DC @ 0x1803819DC (sub_1803819DC.c)
 *     sub_180384DD0 @ 0x180384DD0 (sub_180384DD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180382380(__int64 a1, int a2, void **a3)
{
  LPVOID v6; // rax
  void *v7; // rdi
  unsigned int v9; // ebx

  *a3 = 0LL;
  v6 = sub_1800B8AC0(0x20uLL);
  if ( v6 )
    v7 = (void *)sub_1803819DC((__int64)v6, a1, a2, 0);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_1805D0200, &stru_180622B88, a3);
  sub_180384DD0(v7);
  return v9;
}
