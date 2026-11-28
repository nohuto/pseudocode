/*
 * XREFs of ??$_Insert@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@details_abi@tip@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@1@@Z @ 0x1800A1680
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AE600 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B3338 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::list<std::shared_ptr<tip::details::StoredTipReportingInfo>,tip::details_abi::allocator<std::shared_ptr<tip::details::StoredTipReportingInfo>>>::_Insert<std::shared_ptr<tip::details::StoredTipReportingInfo> const &>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 **v6; // r14
  unsigned __int64 *FastFailOnErr; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error((const char *)a1);
  v6 = *(unsigned __int64 ***)(a2 + 8);
  FastFailOnErr = (unsigned __int64 *)tip::details_abi::RtlAllocateFastFailOnErr(0x20uLL, a2);
  FastFailOnErr[2] = 0LL;
  FastFailOnErr[3] = 0LL;
  v8 = a3[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  FastFailOnErr[2] = *a3;
  result = a3[1];
  FastFailOnErr[3] = result;
  *FastFailOnErr = a2;
  FastFailOnErr[1] = (unsigned __int64)v6;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = FastFailOnErr;
  *v6 = FastFailOnErr;
  return result;
}
