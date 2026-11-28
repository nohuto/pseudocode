/*
 * XREFs of ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x1801418C0
 * Callers:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x180141EB8 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 * Callees:
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x1801407B8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180144B70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x180144B94 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180145E4C (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_CancellationTokenRegistration::_Invoke(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  signed __int32 CurrentThreadId; // ebx
  signed __int32 v3; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadId = Concurrency::details::platform::GetCurrentThreadId(this);
  v3 = 0;
  std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)this + 4, &v3, CurrentThreadId, 5, 5);
  if ( !v3 )
  {
    (*(void (__fastcall **)(Concurrency::details::_CancellationTokenRegistration *))(*(_QWORD *)this + 16LL))(this);
    v3 = CurrentThreadId;
    std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)this + 4, &v3, 3, 5, 5);
    if ( v3 == 2 )
    {
      std::_Mutex_base::lock((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
      *((_BYTE *)this + 176) = 1;
      std::_Mutex_base::unlock((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
      std::condition_variable::notify_all((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
    }
  }
  Concurrency::details::_RefCounter::_Release(this);
}
