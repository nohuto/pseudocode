/*
 * XREFs of sub_18013F660 @ 0x18013F660
 * Callers:
 *     sub_18013F184 @ 0x18013F184 (sub_18013F184.c)
 *     sub_1801402D0 @ 0x1801402D0 (sub_1801402D0.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 */

void __fastcall sub_18013F660(__int64 a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)a1 = &off_1805CF288;
  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 != 2 )
    sub_180144854(v2);
  sub_180128ADC(a1 + 328);
  v3 = *(std::_Ref_count_base **)(a1 + 296);
  if ( v3 )
    sub_180113720(v3);
  Mtx_destroy_in_situ((_Mtx_t)(a1 + 208));
  Cnd_destroy_in_situ((_Cnd_t)(a1 + 136));
  Mtx_destroy_in_situ((_Mtx_t)(a1 + 32));
  v4 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v4 )
    sub_180113720(v4);
}
