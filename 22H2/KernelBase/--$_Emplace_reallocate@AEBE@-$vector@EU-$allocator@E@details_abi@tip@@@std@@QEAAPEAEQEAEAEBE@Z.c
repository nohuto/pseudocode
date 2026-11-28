/*
 * XREFs of ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A09D8
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800AB98C (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAXQEAE_K1@Z @ 0x1800AF9E4 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0188 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
        const void **a1,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v3; // r15
  signed __int64 v4; // rsi
  SIZE_T v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  SIZE_T v11; // rbx
  char *FastFailOnErr; // r14
  char *v13; // rcx
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  size_t v16; // r8

  v3 = a2 - (_QWORD)*a1;
  v4 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
  v8 = v4 + 1;
  v9 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(v11, a2);
  FastFailOnErr[v3] = *a3;
  v13 = FastFailOnErr;
  v14 = a1[1];
  v15 = *a1;
  if ( (_BYTE *)a2 == v14 )
  {
    v16 = v14 - v15;
  }
  else
  {
    memmove_0(FastFailOnErr, v15, a2 - (_QWORD)*a1);
    v16 = (size_t)a1[1] - a2;
    v15 = (_BYTE *)a2;
    v13 = &FastFailOnErr[v3 + 1];
  }
  memmove_0(v13, v15, v16);
  std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Change_array(a1, FastFailOnErr, v8, v11);
  return (char *)*a1 + v3;
}
