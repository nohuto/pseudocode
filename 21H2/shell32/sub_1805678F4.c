/*
 * XREFs of sub_1805678F4 @ 0x1805678F4
 * Callers:
 *     sub_180567C1C @ 0x180567C1C (sub_180567C1C.c)
 *     sub_180568330 @ 0x180568330 (sub_180568330.c)
 *     sub_180568950 @ 0x180568950 (sub_180568950.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180566F00 @ 0x180566F00 (sub_180566F00.c)
 *     sub_180567298 @ 0x180567298 (sub_180567298.c)
 *     sub_180567740 @ 0x180567740 (sub_180567740.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805678F4(__int64 a1, int a2, void **a3)
{
  unsigned int v6; // edi
  LPVOID v7; // rax
  _DWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x88uLL);
  if ( v7 )
    v8 = (_DWORD *)sub_180566F00((__int64)v7, *(_QWORD *)(a1 + 96), a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (int)sub_180567298((__int64)v8) >= 0 )
      v6 = QISearch(v8, &stru_1805D38C0, &stru_180622280, a3);
    sub_180567740(v8);
  }
  return v6;
}
