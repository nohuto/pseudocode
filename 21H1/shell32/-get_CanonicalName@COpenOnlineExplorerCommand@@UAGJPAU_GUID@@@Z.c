/*
 * XREFs of ?get_CanonicalName@COpenOnlineExplorerCommand@@UAGJPAU_GUID@@@Z @ 0x6998FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall COpenOnlineExplorerCommand::get_CanonicalName(COpenOnlineExplorerCommand *this, struct _GUID *a2)
{
  return (*(int (__thiscall **)(_DWORD, char *, struct _GUID *))(*((_DWORD *)this - 13) + 24))(
           *(_DWORD *)(*((_DWORD *)this - 13) + 24),
           (char *)this - 52,
           a2);
}
