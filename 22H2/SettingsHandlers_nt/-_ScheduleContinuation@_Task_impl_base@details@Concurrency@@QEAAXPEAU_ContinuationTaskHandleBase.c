/*
 * XREFs of ?_ScheduleContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x180048334
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x18004BB58 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18004BE88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800EA574 (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800EA84C (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801985E0 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x180198AA4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsCache___--.c)
 * Callees:
 *     ?_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1800480A8 (-_ScheduleContinuationTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandle.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_Task_impl_base::_ScheduleContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // edi
  int v8; // edi
  _QWORD *v9; // rax
  char *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  volatile signed __int32 *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  Concurrency::details::_Task_impl_base **v16; // rax
  volatile signed __int32 *v17; // rdi
  char v18[8]; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp-30h]
  char v20[8]; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v21; // [rsp+48h] [rbp-20h]
  char v22[8]; // [rsp+50h] [rbp-18h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp-10h]

  v4 = 0;
  v5 = _Mtx_lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
  }
  if ( *((_DWORD *)this + 2) == 3 || *((_DWORD *)this + 2) == 4 && *((_BYTE *)a2 + 32) )
  {
    v4 = 1;
  }
  else if ( *((_DWORD *)this + 2) == 4 )
  {
    v4 = (*((_QWORD *)this + 2) != 0LL) + 2;
  }
  else
  {
    *((_QWORD *)a2 + 1) = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = a2;
  }
  v6 = _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  if ( v6 )
    std::_Throw_C_error(v6);
  v7 = v4 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return;
      v9 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 16LL))(
                       a2,
                       v18);
      v10 = (char *)this + 16;
      LOBYTE(v11) = 1;
      LOBYTE(v12) = 1;
      LOBYTE(v10) = 1;
      (*(void (__fastcall **)(_QWORD, char *, __int64, __int64, char *))(*(_QWORD *)*v9 + 8LL))(
        *v9,
        v10,
        v12,
        v11,
        (char *)this + 16);
      v13 = v19;
    }
    else
    {
      v14 = (_QWORD *)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 16LL))(
                        a2,
                        v20);
      v15 = *v14 + 16LL;
      LOBYTE(v15) = 1;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v14 + 8LL))(
        *v14,
        v15,
        0LL,
        0LL,
        *v14 + 16LL);
      v13 = v21;
    }
    if ( v13 && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
  }
  else
  {
    v16 = (Concurrency::details::_Task_impl_base **)(*(__int64 (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char *))(*(_QWORD *)a2 + 16LL))(
                                                      a2,
                                                      v22);
    Concurrency::details::_Task_impl_base::_ScheduleContinuationTask(*v16, a2);
    v17 = v23;
    if ( v23 )
    {
      if ( _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
        if ( !_InterlockedDecrement(v17 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
      }
    }
  }
}
