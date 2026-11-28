/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x180140B90
 * Callers:
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::catch$13 @ 0x18013D734 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--catch$13.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$8 @ 0x1801426D2 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$8.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_7cd462d48528eed418d2c268ace7b560__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$17 @ 0x18014479B (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_18014479B.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1801133A0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x1801272BC (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ??$?0AEBVexception_ptr@std@@V_TaskCreationCallstack@details@Concurrency@@@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@AEBVexception_ptr@1@$$QEAV_TaskCreationCallstack@details@Concurrency@@@Z @ 0x180139248 (--$-0AEBVexception_ptr@std@@V_TaskCreationCallstack@details@Concurrency@@@-$_Ref_count_obj@U_Exc.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18013C408 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, char *, __int64, _QWORD, char **); // rsi
  std::_Ref_count_base *v5; // rax
  __int64 v6; // r8
  char *v7; // rdx
  char v8; // bl
  char *v10; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-40h]
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-38h]
  _BYTE v13[8]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, char *, __int64, _QWORD, char **))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v13,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v5 = (std::_Ref_count_base *)operator new(0x48uLL);
  v12 = v5;
  if ( v5 )
    v5 = (std::_Ref_count_base *)std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::_Ref_count_obj<Concurrency::details::_ExceptionHolder>(
                                   (__int64)v5,
                                   a2,
                                   (const struct Concurrency::details::_TaskCreationCallstack *)v13);
  v7 = (char *)v5 + 16;
  v10 = (char *)v5 + 16;
  v11 = v5;
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  v8 = v4(this, v7, v6, 0LL, &v10);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  std::vector<void *>::_Tidy((__int64)v14);
  return v8;
}
