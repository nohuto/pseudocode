/*
 * XREFs of ?GetMenuInfo@CTrackShellMenu@@UAGJPAPAUIShellMenuCallback@@PAI1PAK@Z @ 0x69CD2E70
 * Callers:
 *     ?GetMenuInfo@CTrackShellMenu@@W3AGJPAPAUIShellMenuCallback@@PAI1PAK@Z @ 0x699B4D50 (-GetMenuInfo@CTrackShellMenu@@W3AGJPAPAUIShellMenuCallback@@PAI1PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::GetMenuInfo(
        CTrackShellMenu *this,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v5; // ecx

  v5 = *((_DWORD *)this + 5);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellMenuCallback **, unsigned int *, unsigned int *, unsigned int *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return -2147467259;
}
