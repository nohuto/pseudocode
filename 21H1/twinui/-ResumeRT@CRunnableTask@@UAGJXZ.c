/*
 * XREFs of ?ResumeRT@CRunnableTask@@UAGJXZ @ 0x101B2570
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CRunnableTask::ResumeRT(CRunnableTask *this)
{
  return (*(int (__thiscall **)(_DWORD, CRunnableTask *))(*(_DWORD *)this + 48))(
           *(_DWORD *)(*(_DWORD *)this + 48),
           this);
}
