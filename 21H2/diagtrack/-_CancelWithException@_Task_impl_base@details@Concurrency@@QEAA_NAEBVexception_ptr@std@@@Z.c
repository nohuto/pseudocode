/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18025359C
 * Callers:
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$9 @ 0x1802B9130 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$9.c)
 *     __lambda_713ee8bbd6b08550d59c52695cab5ce3_::operator()_::_1_::catch$16 @ 0x1802D3552 (__lambda_713ee8bbd6b08550d59c52695cab5ce3_--operator()_--_1_--catch$16.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$7 @ 0x1802D37B1 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$7.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180024E50 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800536B8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18010C4F0 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x180252D24 (--0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, std::_Ref_count_base **); // rbp
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  std::_Ref_count_base *v9[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp+8h]

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, std::_Ref_count_base **))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v10,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v12 = operator new(0x48uLL);
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
  Concurrency::details::_ExceptionHolder::_ExceptionHolder(
    (Concurrency::details::_ExceptionHolder *)(v12 + 4),
    a2,
    (const struct Concurrency::details::_TaskCreationCallstack *)v10);
  *(_OWORD *)v9 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v9,
    (__int64)(v12 + 4),
    (__int64)v12);
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 1;
  v7 = v4(this, v6, v5, 0LL, v9);
  if ( v9[1] )
    std::_Ref_count_base::_Decref(v9[1]);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v11);
  return v7;
}
