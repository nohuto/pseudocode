/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___ @ 0x180209790
 * Callers:
 *     Concurrency::create_task__lambda_10e63c565a890213803308da632df03c___ @ 0x18020B9BC (Concurrency--create_task__lambda_10e63c565a890213803308da632df03c___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B9264 (--2@YAPEAX_K@Z.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_ @ 0x18020C30C (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concu.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18020C708 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180218614 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_pt.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18021A470 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18021A92C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Concurrency::task_bool_::task_bool___lambda_10e63c565a890213803308da632df03c___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rax
  __int64 v12[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  v12[0] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
  v12[1] = a2[1];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v14, a3);
  v15 = *(_QWORD *)(a3 + 16);
  v7 = *(volatile signed __int32 **)(a3 + 24);
  if ( v7 )
    _InterlockedExchangeAdd(v7 + 2, 1u);
  v8 = (__int64)v7;
  if ( !v7 )
    v8 = 2LL;
  Concurrency::task<bool>::_CreateImpl(a1, v8, v14);
  if ( v7 )
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v7);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v13[0] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  v13[1] = a2[1];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = *a1;
  v10 = operator new(0x38uLL);
  if ( v10 )
    v6 = Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_bool__lambda_10e63c565a890213803308da632df03c__Concurrency::details::_TypeSelectorNoAsync_(
           v10,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(v9, v6, 0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return a1;
}
