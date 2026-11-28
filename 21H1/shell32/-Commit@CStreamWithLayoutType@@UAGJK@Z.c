/*
 * XREFs of ?Commit@CStreamWithLayoutType@@UAGJK@Z @ 0x69B13780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::Commit(CStreamWithLayoutType *this, unsigned int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 4) + 32))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 32),
           *((_DWORD *)this + 4),
           a2);
}
