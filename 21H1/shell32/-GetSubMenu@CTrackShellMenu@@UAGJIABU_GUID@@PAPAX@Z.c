/*
 * XREFs of ?GetSubMenu@CTrackShellMenu@@UAGJIABU_GUID@@PAPAX@Z @ 0x69CD2F20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::GetSubMenu(CTrackShellMenu *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 5);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v4 + 48))(
             *(_DWORD *)(*(_DWORD *)v4 + 48),
             v4,
             a2,
             a3,
             a4);
  else
    return -2147467263;
}
