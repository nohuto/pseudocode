/*
 * XREFs of ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ @ 0x1800479E8
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e____::_1_::dtor$4 @ 0x18022F1B0 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18022F1B0.c)
 *     _Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____::_1_::dtor$4 @ 0x18023781F (_Concurrency--task_void_--_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075____--_1_--dtor$4.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_ThenImplOptions::~_ThenImplOptions(Concurrency::details::_ThenImplOptions *this)
{
  volatile signed __int32 *v2; // rbx

  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_ThenImplOptions *)((char *)this + 32));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}
