/*
 * XREFs of ?AddRef@CConnectionPoint@@UAGKXZ @ 0x6996C690
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CConnectionPoint::AddRef(CConnectionPoint *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 4))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 4),
           *((_DWORD *)this + 4));
}
