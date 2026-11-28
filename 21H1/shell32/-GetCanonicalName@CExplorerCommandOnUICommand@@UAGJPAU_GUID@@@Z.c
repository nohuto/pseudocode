/*
 * XREFs of ?GetCanonicalName@CExplorerCommandOnUICommand@@UAGJPAU_GUID@@@Z @ 0x69BBDCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExplorerCommandOnUICommand::GetCanonicalName(CExplorerCommandOnUICommand *this, struct _GUID *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct _GUID *))(**((_DWORD **)this + 4) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 24),
           *((_DWORD *)this + 4),
           a2);
}
