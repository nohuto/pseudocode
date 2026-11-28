/*
 * XREFs of ?get_Name@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69990010
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall COpenOnlineExplorerCommand::get_Name(
        COpenOnlineExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(int (__thiscall **)(_DWORD, char *, struct IShellItemArray *, unsigned __int16 **))(*((_DWORD *)this - 13)
                                                                                              + 12))(
           *(_DWORD *)(*((_DWORD *)this - 13) + 12),
           (char *)this - 52,
           a2,
           a3);
}
