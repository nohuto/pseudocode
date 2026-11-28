/*
 * XREFs of sub_18059F0A4 @ 0x18059F0A4
 * Callers:
 *     sub_18059F150 @ 0x18059F150 (sub_18059F150.c)
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18059F0A4(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int i; // edx

  v2 = *(_DWORD **)(a1 + 304);
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 292); ++i )
    {
      v2 = *(_DWORD **)(a1 + 304);
      if ( v2[4 * i] == 1 )
      {
        v2[4 * i] = 2;
        ++*(_DWORD *)(a1 + 296);
        --*(_DWORD *)(a1 + 288);
        v2 = *(_DWORD **)(a1 + 304);
      }
    }
    LocalFree(v2);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  *(_DWORD *)(a1 + 288) = 0;
  sub_1800F0414((DirectUI::Element *)a1);
  if ( *(int *)(a1 + 256) >= 0 )
  {
    sub_180531068(&stru_1806FF720);
    *(_DWORD *)(a1 + 256) = -2147024875;
  }
}
