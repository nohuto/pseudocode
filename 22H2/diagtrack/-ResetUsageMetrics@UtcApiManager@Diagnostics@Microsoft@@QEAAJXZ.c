/*
 * XREFs of ?ResetUsageMetrics@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801D0484
 * Callers:
 *     UtcApi_ResetUsageMetrics @ 0x180241080 (UtcApi_ResetUsageMetrics.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025A67C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ResetUsageMetrics(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180334D1E);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DA0, 0LL, 0LL) )
    Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(xmmword_180392DA0);
  return 0LL;
}
