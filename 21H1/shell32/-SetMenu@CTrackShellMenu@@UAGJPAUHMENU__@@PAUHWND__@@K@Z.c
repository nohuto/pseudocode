/*
 * XREFs of ?SetMenu@CTrackShellMenu@@UAGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x69CD3440
 * Callers:
 *     ?SetMenu@CTrackShellMenu@@W3AGJPAUHMENU__@@PAUHWND__@@K@Z @ 0x699B4E20 (-SetMenu@CTrackShellMenu@@W3AGJPAUHMENU__@@PAUHWND__@@K@Z.c)
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::SetMenu(CTrackShellMenu *this, HMENU a2, HWND a3, unsigned int a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 5);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, HMENU, HWND, unsigned int))(*(_DWORD *)v4 + 28))(
             *(_DWORD *)(*(_DWORD *)v4 + 28),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147467259;
}
