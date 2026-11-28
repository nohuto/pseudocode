/*
 * XREFs of ?SetShowCmd@CFolderShortcut@@UAGJH@Z @ 0x69BB91D0
 * Callers:
 *     ?SetShowCmd@CFolderShortcut@@W3AGJH@Z @ 0x699AFC90 (-SetShowCmd@CFolderShortcut@@W3AGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::SetShowCmd(CFolderShortcut *this, unsigned int a2)
{
  int result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 20) + 60))(
             *(_DWORD *)(**((_DWORD **)this + 20) + 60),
             *((_DWORD *)this + 20),
             a2);
  return result;
}
