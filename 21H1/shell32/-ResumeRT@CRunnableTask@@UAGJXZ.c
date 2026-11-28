/*
 * XREFs of ?ResumeRT@CRunnableTask@@UAGJXZ @ 0x69A73860
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRunnableTask::ResumeRT(CRunnableTask *this)
{
  return (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 48))(
           *(_DWORD *)(*(_DWORD *)this + 48),
           this);
}
