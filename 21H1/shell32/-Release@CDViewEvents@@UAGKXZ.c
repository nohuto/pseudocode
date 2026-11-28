/*
 * XREFs of ?Release@CDViewEvents@@UAGKXZ @ 0x69C81DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDViewEvents::Release(CDViewEvents *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 8))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 8),
           *((_DWORD *)this + 1));
}
