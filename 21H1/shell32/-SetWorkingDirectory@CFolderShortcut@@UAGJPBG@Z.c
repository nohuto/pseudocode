/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UAGJPBG@Z @ 0x69BB9240
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::SetWorkingDirectory(CFolderShortcut *this, const unsigned __int16 *a2)
{
  int result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 12));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *))(**((_DWORD **)this + 19) + 36))(
             *(_DWORD *)(**((_DWORD **)this + 19) + 36),
             *((_DWORD *)this + 19),
             a2);
  return result;
}
