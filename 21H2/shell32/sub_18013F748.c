/*
 * XREFs of sub_18013F748 @ 0x18013F748
 * Callers:
 *     sub_18013DA22 @ 0x18013DA22 (sub_18013DA22.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18013F748(_QWORD *a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  sub_180128ADC((__int64)(a1 + 8));
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(a1 + 4));
  v2 = a1[3];
  if ( v2 )
    sub_180144854(v2);
  a1[3] = 0LL;
  v3 = (std::_Ref_count_base *)a1[1];
  if ( v3 )
    sub_180113720(v3);
}
