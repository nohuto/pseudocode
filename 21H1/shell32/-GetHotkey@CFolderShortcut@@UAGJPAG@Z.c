/*
 * XREFs of ?GetHotkey@CFolderShortcut@@UAGJPAG@Z @ 0x69BB7B50
 * Callers:
 *     ?GetHotkey@CFolderShortcut@@W3AGJPAG@Z @ 0x699AFA30 (-GetHotkey@CFolderShortcut@@W3AGJPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetHotkey(CFolderShortcut *this, unsigned __int16 *a2)
{
  int result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 20) + 48))(
             *(_DWORD *)(**((_DWORD **)this + 20) + 48),
             *((_DWORD *)this + 20),
             a2);
  return result;
}
