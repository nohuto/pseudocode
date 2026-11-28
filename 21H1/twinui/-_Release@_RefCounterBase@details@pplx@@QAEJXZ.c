/*
 * XREFs of ?_Release@_RefCounterBase@details@pplx@@QAEJXZ @ 0x1013BA73
 * Callers:
 *     Concurrency::task_void_::task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___ @ 0x1013650D (Concurrency--task_void_--task_void___lambda_47bac0f1c5a0a1e41599d04fa397c19e___.c)
 *     Concurrency::task_bool_::task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___ @ 0x101365B5 (Concurrency--task_bool_--task_bool___lambda_71bd5d3302ef031a8aa61eecda552bad___.c)
 *     Concurrency::task_void_::task_void___lambda_969a87895084ae9cb9b65b92712c30ba___ @ 0x1013669D (Concurrency--task_void_--task_void___lambda_969a87895084ae9cb9b65b92712c30ba___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___ @ 0x1013675D (Concurrency--task_bool_--task_bool___lambda_ef12f9fb3a6251fc19354e0dfca8a582___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___ @ 0x10136F53 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_98d997a6f192b55911a08a2670c39f46___.c)
 *     Concurrency::task_bool_::_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___ @ 0x1013716E (Concurrency--task_bool_--_ThenImpl_bool__lambda_c2a034807e752c6aef7d1cc13db6059d___.c)
 *     ??0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z @ 0x10137F68 (--0task_options@Concurrency@@QAE@Vcancellation_token@pplx@@@Z.c)
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::__lambda_98d997a6f192b55911a08a2670c39f46_ @ 0x10138005 (_lambda_98d997a6f192b55911a08a2670c39f46_--__lambda_98d997a6f192b55911a08a2670c39f46_.c)
 *     ??1_CancellationTokenState@details@pplx@@UAE@XZ @ 0x1013852D (--1_CancellationTokenState@details@pplx@@UAE@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UAE@XZ @ 0x10138645 (--1_Task_impl_base@details@Concurrency@@UAE@XZ.c)
 *     ??1cancellation_token@pplx@@QAE@XZ @ 0x101386C0 (--1cancellation_token@pplx@@QAE@XZ.c)
 *     ??1cancellation_token_source@pplx@@QAE@XZ @ 0x10138703 (--1cancellation_token_source@pplx@@QAE@XZ.c)
 *     ??1task_options@Concurrency@@QAE@XZ @ 0x1013876C (--1task_options@Concurrency@@QAE@XZ.c)
 *     ??4cancellation_token_source@pplx@@QAEAAV01@$$QAV01@@Z @ 0x10138810 (--4cancellation_token_source@pplx@@QAEAAV01@$$QAV01@@Z.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B220 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ @ 0x1013B2E5 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QAEXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ @ 0x1013B713 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AAEXXZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UAE@XZ @ 0x1024F7F2 (--1CPenWorkspaceExperienceManager@@UAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall pplx::details::_RefCounterBase::_Release(pplx::details::_RefCounterBase *this)
{
  signed __int32 v1; // edx
  signed __int32 v2; // ebx

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 1, 0xFFFFFFFF);
  v2 = v1 - 1;
  if ( v1 == 1 )
    (*(void (__thiscall **)(pplx::details::_RefCounterBase *))(*(_DWORD *)this + 4))(this);
  return v2;
}
