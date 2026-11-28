/*
 * XREFs of ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800B0ADC
 * Callers:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0C3C (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B0558 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6E6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800B6F90 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

void *__fastcall tip::details_abi::allocator<unsigned int>::allocate(__int64 a1, unsigned __int64 a2)
{
  UINT v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    v3 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      41LL,
      (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v3);
    JUMPOUT(0x1800B0B22LL);
  }
  return tip::details_abi::RtlAllocateFastFailOnErr(4 * a2, a2);
}
