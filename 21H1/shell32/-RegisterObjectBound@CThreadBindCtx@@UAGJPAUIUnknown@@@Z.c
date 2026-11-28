/*
 * XREFs of ?RegisterObjectBound@CThreadBindCtx@@UAGJPAUIUnknown@@@Z @ 0x69A73760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::RegisterObjectBound(CThreadBindCtx *this, struct IUnknown *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IUnknown *))(**((_DWORD **)this + 2) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 12),
           *((_DWORD *)this + 2),
           a2);
}
