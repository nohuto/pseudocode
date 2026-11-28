/*
 * XREFs of ?Resume@CRunnableTask@@UAGJXZ @ 0x69A73820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x69A73A4E (-SetAbort@CRunnableTask@@IAEXJ@Z.c)
 */

int __stdcall CRunnableTask::Resume(CRunnableTask *this)
{
  if ( *((_DWORD *)this + 6) != 2 )
    return -2147467259;
  *((_DWORD *)this + 6) = 1;
  CRunnableTask::SetAbort(this, 0);
  return (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 44))(
           *(_DWORD *)(*(_DWORD *)this + 44),
           this);
}
