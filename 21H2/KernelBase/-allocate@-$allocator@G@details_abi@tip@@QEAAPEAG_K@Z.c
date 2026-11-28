/*
 * XREFs of ?allocate@?$allocator@G@details_abi@tip@@QEAAPEAG_K@Z @ 0x1800B0A90
 * Callers:
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800A0B34 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B04EC (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6E6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800B6F90 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

void *__fastcall tip::details_abi::allocator<unsigned short>::allocate(__int64 a1, unsigned __int64 a2)
{
  UINT v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v3 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      41LL,
      (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v3);
    JUMPOUT(0x1800B0AD3LL);
  }
  return tip::details_abi::RtlAllocateFastFailOnErr(2 * a2, a2);
}
