/*
 * XREFs of ?SetTheme@CTrackShellMenu@@UAGJPBG@Z @ 0x69CD37F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::SetTheme(CTrackShellMenu *this, const unsigned __int16 *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v2 + 64))(
             *(_DWORD *)(*(_DWORD *)v2 + 64),
             v2,
             a2);
  else
    return -2147467263;
}
