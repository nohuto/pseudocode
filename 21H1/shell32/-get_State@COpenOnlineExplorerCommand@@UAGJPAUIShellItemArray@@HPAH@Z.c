/*
 * XREFs of ?get_State@COpenOnlineExplorerCommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69990040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall COpenOnlineExplorerCommand::get_State(
        COpenOnlineExplorerCommand *this,
        struct IShellItemArray *a2,
        int a3,
        int *a4)
{
  return (*(int (__thiscall **)(_DWORD, char *, struct IShellItemArray *, int, int *))(*((_DWORD *)this - 13) + 28))(
           *(_DWORD *)(*((_DWORD *)this - 13) + 28),
           (char *)this - 52,
           a2,
           a3,
           a4);
}
