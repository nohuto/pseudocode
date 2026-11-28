/*
 * XREFs of ?Revert@CStreamWithLayoutType@@UAGJXZ @ 0x69B14C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::Revert(CStreamWithLayoutType *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 36))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 36),
           *((_DWORD *)this + 4));
}
