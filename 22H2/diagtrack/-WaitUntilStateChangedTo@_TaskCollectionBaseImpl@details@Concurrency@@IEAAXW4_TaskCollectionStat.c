/*
 * XREFs of ?WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionState@123@@Z @ 0x18007A9C8
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x18007AACC (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x1800799F0 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::WaitUntilStateChangedTo(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 72);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 72));
  while ( *(int *)(a1 + 176) < 2 )
  {
    v3 = _Cnd_wait((_Cnd_t)a1, v2);
    std::_Check_C_return(v3);
  }
  std::_Mutex_base::unlock(v2);
}
