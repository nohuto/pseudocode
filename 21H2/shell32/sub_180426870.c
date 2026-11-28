/*
 * XREFs of sub_180426870 @ 0x180426870
 * Callers:
 *     sub_180424F9C @ 0x180424F9C (sub_180424F9C.c)
 * Callees:
 *     sub_18042681C @ 0x18042681C (sub_18042681C.c)
 */

void __fastcall sub_180426870(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  void *v4; // rax

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v2 = *(_QWORD **)a1;
      v4 = *(void **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        v2[i] = 0LL;
        sub_18042681C(v4);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
