/*
 * XREFs of ?AddRef@CDViewEvents@@UAGKXZ @ 0x69C7D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDViewEvents::AddRef(CDViewEvents *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 4))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 4),
           *((_DWORD *)this + 1));
}
