/*
 * XREFs of ?Initialize@CTrackShellMenu@@UAGJPAUIShellMenuCallback@@IIK@Z @ 0x69CD2FE0
 * Callers:
 *     ?Initialize@CTrackShellMenu@@W3AGJPAUIShellMenuCallback@@IIK@Z @ 0x699B4D80 (-Initialize@CTrackShellMenu@@W3AGJPAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::Initialize(
        CTrackShellMenu *this,
        struct IShellMenuCallback *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // ecx

  v5 = *((_DWORD *)this + 5);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, int, struct IShellMenuCallback *, unsigned int, unsigned int, unsigned int))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return -2147467259;
}
