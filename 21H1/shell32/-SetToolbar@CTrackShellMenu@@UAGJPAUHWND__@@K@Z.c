/*
 * XREFs of ?SetToolbar@CTrackShellMenu@@UAGJPAUHWND__@@K@Z @ 0x69CD3820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::SetToolbar(CTrackShellMenu *this, HWND a2, unsigned int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, HWND, unsigned int))(*(_DWORD *)v3 + 52))(
             *(_DWORD *)(*(_DWORD *)v3 + 52),
             v3,
             a2,
             a3);
  else
    return -2147467263;
}
