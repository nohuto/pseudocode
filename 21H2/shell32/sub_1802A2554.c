/*
 * XREFs of sub_1802A2554 @ 0x1802A2554
 * Callers:
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 * Callees:
 *     sub_1802A0C0C @ 0x1802A0C0C (sub_1802A0C0C.c)
 */

void __fastcall sub_1802A2554(__int64 a1)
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
        sub_1802A0C0C(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 16LL;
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
