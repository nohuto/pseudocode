/*
 * XREFs of sub_18005FF64 @ 0x18005FF64
 * Callers:
 *     sub_180020930 @ 0x180020930 (sub_180020930.c)
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_1800E159C @ 0x1800E159C (sub_1800E159C.c)
 *     sub_1801020BC @ 0x1801020BC (sub_1801020BC.c)
 *     sub_180206ADC @ 0x180206ADC (sub_180206ADC.c)
 *     sub_180206D80 @ 0x180206D80 (sub_180206D80.c)
 *     sub_180207068 @ 0x180207068 (sub_180207068.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18059D530 @ 0x18059D530 (sub_18059D530.c)
 *     sub_18059D590 @ 0x18059D590 (sub_18059D590.c)
 *     sub_1805A5350 @ 0x1805A5350 (sub_1805A5350.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18005FF64(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  v3 = *(_BYTE **)a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v5 = 0LL;
      do
      {
        v3 = *(_BYTE **)a1;
        if ( *(_QWORD *)(v5 + *(_QWORD *)a1) )
        {
          LOBYTE(a2) = v3[v5 + 8];
          UxTheme_133(*(_QWORD *)&v3[v5], a2);
          v3 = *(_BYTE **)a1;
        }
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
