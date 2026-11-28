/*
 * XREFs of sub_180052E04 @ 0x180052E04
 * Callers:
 *     sub_180052CF0 @ 0x180052CF0 (sub_180052CF0.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_18044D374 @ 0x18044D374 (sub_18044D374.c)
 * Callees:
 *     sub_1800B37AC @ 0x1800B37AC (sub_1800B37AC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180052E04(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rsi

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = off_1805B49B8;
        sub_1800B37AC(v4 + 10);
        v4[3] = off_1805D53B8;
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
