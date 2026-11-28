/*
 * XREFs of sub_1805A4094 @ 0x1805A4094
 * Callers:
 *     sub_1801137A0 @ 0x1801137A0 (sub_1801137A0.c)
 * Callees:
 *     sub_1805A0904 @ 0x1805A0904 (sub_1805A0904.c)
 */

void __fastcall sub_1805A4094(__int64 a1)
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
        sub_1805A0904(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 72LL;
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
