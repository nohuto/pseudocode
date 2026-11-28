/*
 * XREFs of sub_180128ADC @ 0x180128ADC
 * Callers:
 *     sub_180113814 @ 0x180113814 (sub_180113814.c)
 *     sub_18011386C @ 0x18011386C (sub_18011386C.c)
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 *     sub_18013D944 @ 0x18013D944 (sub_18013D944.c)
 *     sub_18013F578 @ 0x18013F578 (sub_18013F578.c)
 *     sub_18013F630 @ 0x18013F630 (sub_18013F630.c)
 *     sub_18013F660 @ 0x18013F660 (sub_18013F660.c)
 *     sub_18013F748 @ 0x18013F748 (sub_18013F748.c)
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

void __fastcall sub_180128ADC(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_180120238(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
