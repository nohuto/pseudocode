/*
 * XREFs of ?TestTask@CRunnableTask@@UAGJXZ @ 0x69A73AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRunnableTask::TestTask(CRunnableTask *this)
{
  return (*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 4) + 48))(
           *(_DWORD *)(*((_DWORD *)this - 4) + 48),
           (char *)this - 16);
}
