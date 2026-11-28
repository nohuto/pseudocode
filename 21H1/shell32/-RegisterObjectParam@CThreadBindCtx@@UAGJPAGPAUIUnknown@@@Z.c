/*
 * XREFs of ?RegisterObjectParam@CThreadBindCtx@@UAGJPAGPAUIUnknown@@@Z @ 0x6996C420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::RegisterObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, struct IUnknown *))(**((_DWORD **)this + 2) + 36))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 36),
           *((_DWORD *)this + 2),
           a2,
           a3);
}
