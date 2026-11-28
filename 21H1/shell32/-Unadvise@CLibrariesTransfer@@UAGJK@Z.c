/*
 * XREFs of ?Unadvise@CLibrariesTransfer@@UAGJK@Z @ 0x69A73880
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLibrariesTransfer::Unadvise(CLibrariesTransfer *this, unsigned int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 2) + 16))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 16),
           *((_DWORD *)this + 2),
           a2);
}
