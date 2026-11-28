/*
 * XREFs of ?GetState@CTrackShellMenu@@UAGJPAUtagSMDATA@@@Z @ 0x69CD2EF0
 * Callers:
 *     ?GetState@CTrackShellMenu@@W3AGJPAUtagSMDATA@@@Z @ 0x699B4D70 (-GetState@CTrackShellMenu@@W3AGJPAUtagSMDATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::GetState(CTrackShellMenu *this, struct tagSMDATA *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 5);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, struct tagSMDATA *))(*(_DWORD *)v2 + 40))(
             *(_DWORD *)(*(_DWORD *)v2 + 40),
             v2,
             a2);
  else
    return -2147467259;
}
