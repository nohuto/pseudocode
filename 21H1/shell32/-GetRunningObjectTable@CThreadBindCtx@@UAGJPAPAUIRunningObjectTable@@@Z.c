/*
 * XREFs of ?GetRunningObjectTable@CThreadBindCtx@@UAGJPAPAUIRunningObjectTable@@@Z @ 0x69A73420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::GetRunningObjectTable(CThreadBindCtx *this, struct IRunningObjectTable **a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IRunningObjectTable **))(**((_DWORD **)this + 2) + 32))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 32),
           *((_DWORD *)this + 2),
           a2);
}
