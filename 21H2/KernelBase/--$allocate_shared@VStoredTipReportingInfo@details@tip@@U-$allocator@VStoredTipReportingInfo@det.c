/*
 * XREFs of ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800A3BD8
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AEA90 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800A5170 (--0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B38A0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

_QWORD *__fastcall std::allocate_shared<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        const struct TipReportingInfo *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _DWORD *FastFailOnErr; // rdi
  _QWORD *result; // rax

  FastFailOnErr = tip::details_abi::RtlAllocateFastFailOnErr(0xF8uLL, a2);
  FastFailOnErr[2] = 1;
  FastFailOnErr[3] = 1;
  *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::`vftable';
  memset_0(FastFailOnErr + 4, 0, 0xE8uLL);
  tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
    (tip::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
    a3,
    *a4,
    *a5);
  result = a1;
  *a1 = FastFailOnErr + 4;
  a1[1] = FastFailOnErr;
  return result;
}
