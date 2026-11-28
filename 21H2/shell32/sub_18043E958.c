/*
 * XREFs of sub_18043E958 @ 0x18043E958
 * Callers:
 *     sub_1801080F4 @ 0x1801080F4 (sub_1801080F4.c)
 *     sub_18043BF7C @ 0x18043BF7C (sub_18043BF7C.c)
 *     sub_18043C060 @ 0x18043C060 (sub_18043C060.c)
 *     sub_18043C130 @ 0x18043C130 (sub_18043C130.c)
 *     sub_18043C3D8 @ 0x18043C3D8 (sub_18043C3D8.c)
 *     sub_1805A0704 @ 0x1805A0704 (sub_1805A0704.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18043E958(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        sub_180055200(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
