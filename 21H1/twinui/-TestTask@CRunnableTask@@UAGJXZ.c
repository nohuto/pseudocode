/*
 * XREFs of ?TestTask@CRunnableTask@@UAGJXZ @ 0x101B2D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CRunnableTask::TestTask(CRunnableTask *this)
{
  return (*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 4) + 48))(
           *(_DWORD *)(*((_DWORD *)this - 4) + 48),
           (char *)this - 16);
}
