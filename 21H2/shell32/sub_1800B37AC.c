/*
 * XREFs of sub_1800B37AC @ 0x1800B37AC
 * Callers:
 *     sub_180052B28 @ 0x180052B28 (sub_180052B28.c)
 *     sub_180052E04 @ 0x180052E04 (sub_180052E04.c)
 *     sub_180065DE4 @ 0x180065DE4 (sub_180065DE4.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1800B37AC(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi
  void *v5; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = off_1805BFB80;
        v5 = (void *)v4[4];
        if ( v5 )
          CoTaskMemFree(v5);
        sub_18011498C(v4);
        v2 = *(void **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
