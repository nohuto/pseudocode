/*
 * XREFs of ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180101940
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_323d7b1fa61bb009502de36f5fa9e97d__void_::_Do_call @ 0x18023ABD0 (std--_Func_impl_no_alloc__lambda_323d7b1fa61bb009502de36f5fa9e97d__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801005D4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801019DC (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::OnAggregationTimerWake(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  std::_Mutex_base *v2; // rdi
  char *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v2 = (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16);
  v3 = (char *)this + 16;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  v4 = 1;
  if ( *((_BYTE *)this + 8) )
  {
    Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 0);
    Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
    std::_Mutex_base::unlock(v2);
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18033E587);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v3);
  }
}
