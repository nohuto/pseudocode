/*
 * XREFs of sub_1800FA8B0 @ 0x1800FA8B0
 * Callers:
 *     sub_1800FB040 @ 0x1800FB040 (sub_1800FB040.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800FA5C0 @ 0x1800FA5C0 (sub_1800FA5C0.c)
 *     sub_1800FAEB0 @ 0x1800FAEB0 (sub_1800FAEB0.c)
 *     sub_1800FAF90 @ 0x1800FAF90 (sub_1800FAF90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800FA8B0(unsigned int a1, __int64 a2, __int64 a3, void **a4)
{
  int v7; // edi
  LPVOID v8; // rax
  void *v9; // rbx

  v7 = -2147024882;
  *a4 = 0LL;
  v8 = sub_1800B8AC0(0xB0uLL);
  if ( v8 )
    v9 = (void *)sub_1800FAF90(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = sub_1800FA5C0((__int64)v9);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_1805C26C0, &stru_180622B88, a4);
    sub_1800FAEB0(v9);
  }
  return (unsigned int)v7;
}
