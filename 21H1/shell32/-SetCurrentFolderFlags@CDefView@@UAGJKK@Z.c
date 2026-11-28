/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UAGJKK@Z @ 0x698F8DD0
 * Callers:
 *     ?ToggleHideFilenames@CDefView@@AAEXXZ @ 0x69A47038 (-ToggleHideFilenames@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::SetCurrentFolderFlags(CDefView *this, unsigned int a2, unsigned int a3)
{
  *((_DWORD *)this + 220) |= a2;
  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int))(**((_DWORD **)this + 210) + 36))(
    *(_DWORD *)(**((_DWORD **)this + 210) + 36),
    *((_DWORD *)this + 210),
    a2,
    a3);
  return 0;
}
