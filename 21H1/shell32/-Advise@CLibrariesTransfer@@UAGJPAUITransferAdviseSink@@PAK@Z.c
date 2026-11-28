/*
 * XREFs of ?Advise@CLibrariesTransfer@@UAGJPAUITransferAdviseSink@@PAK@Z @ 0x69C3FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CLibrariesTransfer::Advise(CLibrariesTransfer *this, struct ITransferAdviseSink *a2, unsigned int *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct ITransferAdviseSink *, unsigned int *))(**((_DWORD **)this + 2)
                                                                                             + 12))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 12),
           *((_DWORD *)this + 2),
           a2,
           a3);
}
