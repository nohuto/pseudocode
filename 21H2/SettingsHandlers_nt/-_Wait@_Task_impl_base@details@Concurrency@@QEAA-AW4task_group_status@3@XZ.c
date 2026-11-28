/*
 * XREFs of ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800E8C90
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E8F6C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800EDAEC (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ?_Wait@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ @ 0x1800E8BB8 (-_Wait@_TaskCollectionBaseImpl@details@Concurrency@@QEAAXXZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1800E8C60 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     ??$?CU_ExceptionHolder@details@Concurrency@@$0A@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEBAPEAU_ExceptionHolder@details@Concurrency@@XZ @ 0x1800E9928 (--$-CU_ExceptionHolder@details@Concurrency@@$0A@@-$shared_ptr@U_ExceptionHolder@details@Concurre.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::details::_Task_impl_base::_Wait(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  char *v3; // rcx
  Concurrency::details::_ExceptionHolder *v5; // rax
  const struct std::exception_ptr *v6; // rax
  Concurrency::details::_ExceptionHolder *v7; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  _Cnd_t v11; // [rsp+48h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v3 = (char *)(a1 + 136);
LABEL_6:
    Concurrency::details::_TaskCollectionBaseImpl::_Wait(v3);
    goto LABEL_7;
  }
  try
  {
    v11 = (_Cnd_t)(a1 + 136);
    Concurrency::details::_TaskCollectionBaseImpl::_Wait((char *)(a1 + 136));
  }
  catch ( Concurrency::details::_Interruption_exception )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( Concurrency::task_canceled )
  {
    v1 = a1;
    v2 = 0;
  }
  catch ( ... )
  {
    if ( !*(_QWORD *)(a1 + 16) )
    {
      v6 = (const struct std::exception_ptr *)std::current_exception(v8);
      Concurrency::details::_Task_impl_base::_CancelWithException((Concurrency::details::_Task_impl_base *)a1, v6);
      std::exception_ptr::~exception_ptr((std::exception_ptr *)v8);
    }
    v7 = (Concurrency::details::_ExceptionHolder *)std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>(a1 + 16);
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v7);
  }
  if ( *(_BYTE *)(v1 + 13) )
  {
    v3 = (char *)v11;
    goto LABEL_6;
  }
LABEL_7:
  if ( *(_QWORD *)(v1 + 16) )
  {
    v5 = (Concurrency::details::_ExceptionHolder *)std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator-><Concurrency::details::_ExceptionHolder,0>(v1 + 16);
    Concurrency::details::_ExceptionHolder::_RethrowUserException(v5);
  }
  LOBYTE(v2) = *(_DWORD *)(v1 + 8) == 4;
  return (unsigned int)(v2 + 1);
}
