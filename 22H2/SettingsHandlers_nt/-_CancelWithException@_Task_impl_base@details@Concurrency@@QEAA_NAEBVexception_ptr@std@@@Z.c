/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180047DAC
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$8 @ 0x18022E992 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$8.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::catch$17 @ 0x18022EA93 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--catch$17.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$7 @ 0x18022F3E6 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_st_ea_18022F3E6.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$7 @ 0x18022FC6C (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--tas_ea_18022FC6C.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$3 @ 0x1802373E1 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$3.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void_std::function_void___cdecl(Concurrency::task_void_)__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$7 @ 0x1802378BB (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_--_Continuat.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$12 @ 0x180237B69 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_180237B69.c)
 *     _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_f32b443ea632ef746d685a25b08e7c2d__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$10 @ 0x180239E5B (_Concurrency--details--_PPLTaskHandle_long_Concurrency--task_long_--_InitialTaskHandle_long__lam.c)
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x180047268 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18004746C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // di
  volatile signed __int32 *v7; // rbx
  char *v9; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp-40h]
  _BYTE v11[56]; // [rsp+40h] [rbp-38h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp+8h]

  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v11,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v12 = operator new(0x48uLL);
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
  v12[4] = 0;
  __ExceptionPtrCopy(v12 + 6, a2);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)(v12 + 10),
    (const struct Concurrency::details::_TaskCreationCallstack *)v11);
  v9 = (char *)(v12 + 4);
  v10 = v12;
  LOBYTE(v4) = 1;
  LOBYTE(v5) = 1;
  v6 = (*(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, char **))(*(_QWORD *)this + 8LL))(
         this,
         v5,
         v4,
         0LL,
         &v9);
  v7 = v10;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)v11);
  return v6;
}
