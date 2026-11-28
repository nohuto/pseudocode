/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x180162398
 * Callers:
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180161DD4 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ @ 0x180162500 (-cancel@cancellation_token_source@Concurrency@@QEBAXXZ.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@$1?OnTimerExpire@1234@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimedCancellationTokenUsage@TimedCancellationTokenSource@23@@Z @ 0x18016E724 (--$MethodToTpCallbackAdapterInternal@VTimedCancellationTokenUsage@TimedCancellationTokenSource@D.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18016E8A4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x18010D370 (--1TokenRegistrationContainer@_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x18012851C (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18013A278 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_CancellationTokenState::_Cancel(
        Concurrency::details::_CancellationTokenState *this)
{
  __int64 v2; // rdi
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  signed __int32 v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)this + 4, &v4, 1, 5, 5);
  if ( !v4 )
  {
    v3 = 0LL;
    std::_Mutex_base::lock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    v2 = *((_QWORD *)this + 13);
    *(_QWORD *)&v3 = v2;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)&v3 + 1) = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    std::_Mutex_base::unlock((Concurrency::details::_CancellationTokenState *)((char *)this + 24));
    while ( v2 )
    {
      Concurrency::details::_CancellationTokenRegistration::_Invoke(*(Concurrency::details::_CancellationTokenRegistration **)v2);
      v2 = *(_QWORD *)(v2 + 8);
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    Concurrency::details::_CancellationTokenState::TokenRegistrationContainer::~TokenRegistrationContainer((Concurrency::details::_CancellationTokenState::TokenRegistrationContainer *)&v3);
  }
}
