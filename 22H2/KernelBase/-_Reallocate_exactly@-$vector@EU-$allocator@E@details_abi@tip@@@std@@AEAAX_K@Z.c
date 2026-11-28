/*
 * XREFs of ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800AFFF0
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800AB98C (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Reallocate_exactly(
        __int64 a1,
        SIZE_T a2)
{
  __int64 v3; // rdi
  void *FastFailOnErr; // rbx

  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(a2, a2);
  memmove_0(FastFailOnErr, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Change_array(
           a1,
           (char *)FastFailOnErr,
           v3,
           a2);
}
