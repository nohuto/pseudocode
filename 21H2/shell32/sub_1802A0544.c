/*
 * XREFs of sub_1802A0544 @ 0x1802A0544
 * Callers:
 *     unknown_libname_121 @ 0x180162480 (unknown_libname_121.c)
 *     unknown_libname_122 @ 0x1801624A0 (unknown_libname_122.c)
 *     sub_1802A2156 @ 0x1802A2156 (sub_1802A2156.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1802A0544(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_18001757C((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
