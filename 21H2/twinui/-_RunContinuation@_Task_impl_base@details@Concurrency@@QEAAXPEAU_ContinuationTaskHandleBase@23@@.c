/*
 * XREFs of ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x18021C46C
 * Callers:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18021C54C (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18021C7FC (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_Task_impl_base::_RunContinuation(
        Concurrency::details::_Task_impl_base *this,
        struct Concurrency::details::_ContinuationTaskHandleBase *a2)
{
  __int64 v4; // r8
  char *v5; // rdx
  char *v6; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = -2LL;
  (*(void (__fastcall **)(struct Concurrency::details::_ContinuationTaskHandleBase *, char **))(*(_QWORD *)a2 + 8LL))(
    a2,
    &v6);
  if ( *((_DWORD *)this + 4) == 4 && !*((_BYTE *)a2 + 33) )
  {
    v5 = (char *)this + 24;
    if ( *((_QWORD *)this + 3) )
    {
      LOBYTE(v4) = 1;
    }
    else
    {
      v5 = v6 + 24;
      v4 = 0LL;
    }
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(char *, char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, v5, v4);
    goto LABEL_7;
  }
  if ( *((_DWORD *)v6 + 4) == 4 )
  {
LABEL_7:
    (**(void (__fastcall ***)(struct Concurrency::details::_ContinuationTaskHandleBase *, __int64))a2)(a2, 1LL);
    goto LABEL_8;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v6, a2, *((unsigned int *)a2 + 9));
LABEL_8:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
