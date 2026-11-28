/*
 * XREFs of sub_180065F98 @ 0x180065F98
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_1800B0014 @ 0x1800B0014 (sub_1800B0014.c)
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 *     sub_1805A6B64 @ 0x1805A6B64 (sub_1805A6B64.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_180065F98(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v4; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v2 = *(void **)a1;
      v4 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *v4 = off_1805D53B8;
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
