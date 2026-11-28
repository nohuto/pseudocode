/*
 * XREFs of ?GetMenu@CTrackShellMenu@@UAGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x69CD2E30
 * Callers:
 *     ?GetMenu@CTrackShellMenu@@W3AGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z @ 0x699B4D40 (-GetMenu@CTrackShellMenu@@W3AGJPAPAUHMENU__@@PAPAUHWND__@@PAK@Z.c)
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::GetMenu(CTrackShellMenu *this, HMENU *a2, HWND *a3, unsigned int *a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 5);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, HMENU *, HWND *, unsigned int *))(*(_DWORD *)v4 + 32))(
             *(_DWORD *)(*(_DWORD *)v4 + 32),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147467259;
}
