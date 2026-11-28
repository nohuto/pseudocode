/*
 * XREFs of ?SetShellFolder@CTrackShellMenu@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x69CD3750
 * Callers:
 *     ?SetShellFolder@CTrackShellMenu@@W3AGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z @ 0x699B4E40 (-SetShellFolder@CTrackShellMenu@@W3AGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHKEY__@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::SetShellFolder(
        CTrackShellMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  int v5; // ecx

  v5 = *((_DWORD *)this + 5);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, HKEY, unsigned int))(*(_DWORD *)v5 + 20))(
             *(_DWORD *)(*(_DWORD *)v5 + 20),
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return -2147467259;
}
