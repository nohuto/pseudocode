/*
 * XREFs of ?Resume@CRunnableTask@@UAGJXZ @ 0x101B2530
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetAbort@CRunnableTask@@IAEXJ@Z @ 0x101B25A4 (-SetAbort@CRunnableTask@@IAEXJ@Z.c)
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
