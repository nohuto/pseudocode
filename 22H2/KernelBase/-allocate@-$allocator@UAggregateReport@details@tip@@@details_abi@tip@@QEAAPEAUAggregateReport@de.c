/*
 * XREFs of ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x1800B0660
 * Callers:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x1800A0CE4 (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 *     ??0?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@@Z @ 0x1800A4DB0 (--0-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@details_ab.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6C0C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800B6AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

void *__fastcall tip::details_abi::allocator<tip::details::AggregateReport>::allocate(__int64 a1, unsigned __int64 a2)
{
  UINT v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
  {
    v3 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      41LL,
      (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v3);
    JUMPOUT(0x1800B06A7LL);
  }
  return tip::details_abi::RtlAllocateFastFailOnErr(24 * a2, a2);
}
