/*
 * XREFs of ?_Wait@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x1800E8BB8
 * Callers:
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E8C90 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_TaskCollectionBaseImpl::_Wait(char *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  int v3; // eax
  int v4; // eax
  int v5; // eax

  v2 = (struct _Mtx_internal_imp_t *)(this + 72);
  v3 = _Mtx_lock((_Mtx_t)(this + 72));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
  }
  while ( *((int *)this + 44) < 2 )
  {
    v4 = _Cnd_wait((_Cnd_t)this, v2);
    if ( v4 )
      goto LABEL_8;
  }
  v5 = _Mtx_unlock(v2);
  if ( !v5 )
    return;
  std::_Throw_C_error(v5);
LABEL_8:
  std::_Throw_C_error(v4);
}
