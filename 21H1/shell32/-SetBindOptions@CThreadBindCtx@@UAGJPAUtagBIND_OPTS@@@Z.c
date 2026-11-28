/*
 * XREFs of ?SetBindOptions@CThreadBindCtx@@UAGJPAUtagBIND_OPTS@@@Z @ 0x69A73A90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::SetBindOptions(CThreadBindCtx *this, struct tagBIND_OPTS *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct tagBIND_OPTS *))(**((_DWORD **)this + 2) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 24),
           *((_DWORD *)this + 2),
           a2);
}
