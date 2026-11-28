/*
 * XREFs of ?RevokeObjectParam@CThreadBindCtx@@UAGJPAG@Z @ 0x698FFC70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::RevokeObjectParam(CThreadBindCtx *this, unsigned __int16 *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 2) + 48))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 48),
           *((_DWORD *)this + 2),
           a2);
}
