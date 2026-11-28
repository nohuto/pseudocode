/*
 * XREFs of ?SetHotkey@CFolderShortcut@@UAGJG@Z @ 0x69BB8F30
 * Callers:
 *     ?SetHotkey@CFolderShortcut@@W3AGJG@Z @ 0x699AFC70 (-SetHotkey@CFolderShortcut@@W3AGJG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::SetHotkey(CFolderShortcut *this, int a2)
{
  int result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 20) + 52))(
             *(_DWORD *)(**((_DWORD **)this + 20) + 52),
             *((_DWORD *)this + 20),
             a2);
  return result;
}
