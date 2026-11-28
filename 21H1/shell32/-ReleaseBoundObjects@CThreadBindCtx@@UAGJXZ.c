/*
 * XREFs of ?ReleaseBoundObjects@CThreadBindCtx@@UAGJXZ @ 0x69A737F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::ReleaseBoundObjects(CThreadBindCtx *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 20),
           *((_DWORD *)this + 2));
}
