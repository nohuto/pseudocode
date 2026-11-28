/*
 * XREFs of ?InvalidateItem@CTrackShellMenu@@UAGJPAUtagSMDATA@@K@Z @ 0x69CD3020
 * Callers:
 *     ?InvalidateItem@CTrackShellMenu@@W3AGJPAUtagSMDATA@@K@Z @ 0x699B4D90 (-InvalidateItem@CTrackShellMenu@@W3AGJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::InvalidateItem(CTrackShellMenu *this, struct tagSMDATA *a2, unsigned int a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, struct tagSMDATA *, unsigned int))(*(_DWORD *)v3 + 36))(
             *(_DWORD *)(*(_DWORD *)v3 + 36),
             v3,
             a2,
             a3);
  else
    return -2147467259;
}
