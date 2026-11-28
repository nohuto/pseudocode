/*
 * XREFs of sub_1803822CC @ 0x1803822CC
 * Callers:
 *     sub_180382750 @ 0x180382750 (sub_180382750.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180381988 @ 0x180381988 (sub_180381988.c)
 *     sub_180384D60 @ 0x180384D60 (sub_180384D60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803822CC(__int64 a1, __int64 a2, void **a3)
{
  LPVOID v6; // rax
  void *v7; // rdi
  unsigned int v9; // ebx

  *a3 = 0LL;
  v6 = sub_1800B8AC0(0x58uLL);
  if ( v6 )
    v7 = (void *)sub_180381988((__int64)v6, a1, a2);
  else
    v7 = 0LL;
  if ( !v7 )
    return 2147942414LL;
  v9 = QISearch(v7, &stru_1805D1BE0, &stru_180620DF0, a3);
  sub_180384D60(v7);
  return v9;
}
