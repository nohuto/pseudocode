/*
 * XREFs of ?SetMenuToolbar@CTrackShellMenu@@UAGJPAUIUnknown@@K@Z @ 0x69CD3480
 * Callers:
 *     ?SetMenuToolbar@CTrackShellMenu@@W3AGJPAUIUnknown@@K@Z @ 0x699B4E30 (-SetMenuToolbar@CTrackShellMenu@@W3AGJPAUIUnknown@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::SetMenuToolbar(CTrackShellMenu *this, struct IUnknown *a2, unsigned int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, struct IUnknown *, unsigned int))(*(_DWORD *)v3 + 44))(
             *(_DWORD *)(*(_DWORD *)v3 + 44),
             v3,
             a2,
             a3);
  else
    return -2147467259;
}
